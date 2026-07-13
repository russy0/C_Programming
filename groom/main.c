#include <assert.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 칸의 행과 열 번호
typedef struct
{
    int r;
    int c;
} Cell;

static Cell cell_parse_target(Cell cell, int num_rows, int num_cols, char dir, int step)
{
    Cell res = cell;
    switch (dir)
    {
    case 'U':
        res.r = cell.r - step;
        break;
    case 'D':
        res.r = cell.r + step;
        break;
    case 'L':
        res.c = cell.c - step;
        break;
    case 'R':
        res.c = cell.c + step;
        break;
    default:
        assert(0);
    }
    assert(0 <= res.r && res.r <= num_rows && 0 <= res.c && res.c < num_cols);
    return res;
}

// 씨앗 보내기 단계에서 받은 씨앗들의 좌표를 담는 연결 리스트 노드
typedef struct Node
{
    Cell cell;
    struct Node* prev;
} Node;

// 각 칸의 상태
typedef struct
{
    // 현재 칸에 있는 씨앗의 수
    int num_seed;
    // 씨앗을 보낼 좌표들
    int num_cells;
    Cell cells[4];
    // 현재 칸이 과부하 상태인지 (씨앗 보내기 단계)
    int is_overloaded;
    // 다음에 씨앗을 보낼 칸의 번호 (씨앗 보내기 단계)
    int cursor;
    // 씨앗 보내기 단계에서 받은 씨앗들의 좌표 (가장 최근에 받은 것이 head)
    Node* received;
} State;

static State state_make(int num_rows, int num_cols, Cell cell, const char* input)
{
    State state;
    memset(&state, 0, sizeof state);
    if (0 == strcmp(input, "X"))
        return state;

    assert(*input);
    if (isdigit(*input))
    {
        char* end;
        long step = strtol(input, &end, 10);
        assert(*end && !*(end + 1));
        state.cells[0] = cell_parse_target(cell, num_rows, num_cols, *end, step);
        state.num_cells = 1;
        return state;
    }

    for (const char* p = input; *p; ++p)
    {
        assert(state.num_cells < 4);
        state.cells[state.num_cells++] = cell_parse_target(cell, num_rows, num_cols, *p, 1);
    }
    for (int i = 0; i < state.num_cells; ++i)
        for (int j = 0; j < i; ++j)
            assert(state.cells[i].r != state.cells[j].r || state.cells[i].c != state.cells[j].c);
    return state;
}

static void field_free(State** field, int num_rows, int num_cols)
{
    for (int r = 0; r <= num_rows; ++r)
    {
        for (int c = 0; c < num_cols; ++c)
        {
            Node* n = field[r][c].received;
            while (n)
            {
                Node* prev = n->prev;
                free(n);
                n = prev;
            }
            field[r][c].received = NULL;
        }
        free(field[r]);
    }
    free(field);
}

// (마지막으로 씨앗이 굴로 들어간 시간, 각 열에 떨어진 씨앗 수)를 계산함
static int simulate(const int* a, int num_cols, int t, char*** grid, int num_rows, int* b_out)
{
    assert(num_rows > 0 && num_cols > 0);
    int m = 0;
    for (int i = 0; i < num_cols; ++i)
        m = m > a[i] ? m : a[i];
    assert(t > m);

    // 코드에서 0-index를 사용하고, 꽃의 행을 무시함
    // field[0..num_rows-1]는 빈 칸(다람쥐/햄스터), field[num_rows]는 굴
    State** field = malloc((size_t)(num_rows + 1) * sizeof *field);
    for (int r = 0; r <= num_rows; ++r)
        field[r] = calloc((size_t)num_cols, sizeof *field[r]);
    for (int r = 0; r < num_rows; ++r)
        for (int c = 0; c < num_cols; ++c)
            field[r][c] = state_make(num_rows, num_cols, (Cell){.r = r, .c = c}, grid[r][c]);

    // 굴에 떨어지는 씨앗의 수
    memset(b_out, 0, (size_t)num_cols * sizeof *b_out);

    // 마지막으로 떨어진 시간
    int t_last = 0;
    for (int cur_t = 1; cur_t <= t; ++cur_t)
    {
        // 1. 씨앗 수확
        for (int i = 0; i < num_cols; ++i)
            if (m - a[i] + 1 <= cur_t && cur_t <= m)
                field[0][i].num_seed += 1;

        // 2. 씨앗 보내기
        for (int r = 0; r < num_rows; ++r)
            for (int c = 0; c < num_cols; ++c)
            {
                State* cell = &field[r][c];
                // min(씨앗의 개수, 보낼 칸의 개수)만큼 차례로 씨앗을 보냄
                const int num_send =
                    cell->num_seed < cell->num_cells ? cell->num_seed : cell->num_cells;
                for (int s = 0; s < num_send; ++s)
                {
                    Cell target = cell->cells[cell->cursor];
                    State* target_cell = &field[target.r][target.c];

                    Node* prev = target_cell->received;
                    target_cell->received = malloc(sizeof(Node));
                    *target_cell->received = (Node){.cell = (Cell){.r = r, .c = c}, .prev = prev};

                    cell->num_seed -= 1;
                    cell->cursor += 1;
                    if (cell->cursor == cell->num_cells)
                        cell->cursor = 0;
                }
            }

        // 과부하 판단
        for (int r = 0; r <= num_rows; ++r)
            for (int c = 0; c < num_cols; ++c)
                field[r][c].is_overloaded = field[r][c].num_seed > 0 ? 1 : 0;

        // 3. 씨앗 받기
        for (int r = 0; r <= num_rows; ++r)
        {
            for (int c = 0; c < num_cols; ++c)
            {
                State* cell = &field[r][c];
                Node* node = cell->received;
                if (cell->is_overloaded)
                // 받은 씨앗을 원래 칸으로 돌려보내기
                    while (node)
                    {
                        Node* prev = node->prev;
                        Cell target = node->cell;
                        field[target.r][target.c].num_seed++;
                        free(node);
                        node = prev;
                    }
                else
                {
                    while (node)
                    {
                        Node* prev = node->prev;
                        cell->num_seed++;
                        free(node);
                        node = prev;
                    }
                }
                cell->received = NULL;
            }
        }

        // 4. 씨앗 저장
        for (int c = 0; c < num_cols; ++c)
            if (field[num_rows][c].num_seed > 0)
            {
                b_out[c] += 1;
                field[num_rows][c].num_seed -= 1;
                t_last = cur_t;
            }
    }

    field_free(field, num_rows, num_cols);
    return t_last;
}

typedef struct
{
    // 오차
    long long e;
    // 지연 점수: T * L
    long long tl;
    // 지연
    long long d;
    // 추가로 사용한 열 개수 (R-C)
    int r_c;
} Cost;

// b는 요구치(목표), b_prime는 실제로 굴에 운반된 씨앗의 수, m은 max(A).
static Cost cost_make(int t, int m, const int* b, const int* b_prime, int count, int r, int t_last)
{
    long long e = 0;
    long long sum_b = 0;
    long long sum_b_prime = 0;
    for (int i = 0; i < count; ++i)
    {
        sum_b += b[i];
        sum_b_prime += b_prime[i];
        long long d = b[i] - b_prime[i];
        e += d < 0 ? -d : d;
    }

    long long l = sum_b - sum_b_prime;
    long long d = l > 0 ? t : t_last - m;
    int r_c = r - count;
    long long tl = (long long)t * l;
    return (Cost){e, tl, d, r_c};
}

static long long cost_value(Cost cost)
{
    return (1LL << cost.r_c) + (cost.e > cost.d ? cost.e : cost.d) + cost.tl;
}

int main(int argc, char** argv)
{
    int c, t, m;
    assert(scanf("%d %d %d", &c, &t, &m) == 3);

    int* a = malloc((size_t)c * sizeof *a);
    int* b = malloc((size_t)c * sizeof *b);

    for (int i = 0; i < c; ++i)
        assert(scanf("%d", &a[i]) == 1);
    for (int i = 0; i < c; ++i)
        assert(scanf("%d", &b[i]) == 1);

    int r = c + 3;

    char*** grid = malloc((size_t)r * sizeof *grid);
    for (int i = 0; i < r; ++i)
    {
        grid[i] = malloc((size_t)c * sizeof *grid[i]);
        for (int j = 0; j < c; ++j)
        {
            const char* token;
            if ((i + j) % 3 == 2 && i < r - 2)
                token = "2D";
            else if (i == r - 1)
                token = "D";
            else if (j == 0)
                token = "DR";
            else if (j == c - 1)
                token = "DL";
            else
                token = "DRL";

            grid[i][j] = malloc(strlen(token) + 1);
            strcpy(grid[i][j], token);
        }
    }

    printf("%d\n", r);
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            printf("%s%c", grid[i][j], j == c - 1 ? '\n' : ' ');

    // 채점 환경을 확인해 채점 시스템이 아닌 경우 시뮬레이션을 통해 비용 출력
    if (!(argc > 1 && strcmp(argv[1], "NYPC") == 0))
    {
        int* b_prime = calloc(c, sizeof *b_prime);
        int t_last = simulate(a, c, t, grid, r, b_prime);
        Cost cost = cost_make(t, m, b, b_prime, c, r, t_last);
        fprintf(stderr, "Cost: %lld\n", cost_value(cost));
        free(b_prime);
    }

    for (int i = 0; i < r; ++i)
    {
        for (int j = 0; j < c; ++j)
            free(grid[i][j]);
        free(grid[i]);
    }
    free(grid);
    free(a);
    free(b);
    return 0;
}
