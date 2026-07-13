#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#include <direct.h>
#define PATH_SEP "\\"
#define getcwd  _getcwd
#define do_chdir _chdir
#else
#include <dirent.h>
#include <unistd.h>
#include <sys/stat.h>
#define PATH_SEP "/"
#define do_chdir chdir
#endif

#define MAX_PATH_LEN 512
#define MAX_ENTRIES  256

typedef struct
{
    char name[MAX_PATH_LEN];
    int is_dir;
} Entry;

void goto_exe_parent()
{
    char path[MAX_PATH_LEN];

#ifdef _WIN32
    GetModuleFileNameA(NULL, path, sizeof(path));
    char* last = strrchr(path, '\\');
    if (last) *last = '\0';
    last = strrchr(path, '\\');
    if (last) *last = '\0';
    do_chdir(path);
#else
    ssize_t len = readlink("/proc/self/exe", path, sizeof(path) - 1);
    if (len > 0)
    {
        path[len] = '\0';
        char* last = strrchr(path, '/');
        if (last) { *last = '\0'; }
        last = strrchr(path, '/');
        if (last) { *last = '\0'; }
        do_chdir(path);
    }
#endif
}

// 디렉토리 탐색
int list_entries(const char* dir, Entry entries[])
{
    int dc = 0, fc = 0;
    Entry dirs[MAX_ENTRIES], files[MAX_ENTRIES];

#ifdef _WIN32
    WIN32_FIND_DATAA fd;
    char pattern[MAX_PATH_LEN];
    snprintf(pattern, sizeof(pattern), "%s\\*", dir);
    HANDLE hFind = FindFirstFileA(pattern, &fd);
    if (hFind == INVALID_HANDLE_VALUE) return 0;
    do
    {
        const char* n = fd.cFileNadme;
        if (n[0] == '.') continue;
        int is_dir = (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
        size_t nl = strlen(n);
        if (is_dir && dc < MAX_ENTRIES)
        {
            strncpy(dirs[dc].name, n, MAX_PATH_LEN - 1);
            dirs[dc++].is_dir = 1;
        }
        else if (!is_dir && nl > 2 && n[nl - 2] == '.' && n[nl - 1] == 'c' && fc < MAX_ENTRIES)
        {
            strncpy(files[fc].name, n, MAX_PATH_LEN - 1);
            files[fc++].is_dir = 0;
        }
    }
    while (FindNextFileA(hFind, &fd));
    FindClose(hFind);
#else
    DIR* d = opendir(dir);
    if (!d) return 0;
    struct dirent* ent;
    while ((ent = readdir(d)) != NULL)
    {
        const char* n = ent->d_name;
        if (n[0] == '.') continue;
        char fp[MAX_PATH_LEN];
        snprintf(fp, sizeof(fp), "%s/%s", dir, n);
        struct stat st;
        if (stat(fp, &st) != 0) continue;
        int is_dir = S_ISDIR(st.st_mode);
        size_t nl = strlen(n);
        if (is_dir && dc < MAX_ENTRIES)
        {
            strncpy(dirs[dc].name, n, MAX_PATH_LEN - 1);
            dirs[dc++].is_dir = 1;
        }
        else if (!is_dir && nl > 2 && n[nl - 2] == '.' && n[nl - 1] == 'c' && fc < MAX_ENTRIES)
        {
            strncpy(files[fc].name, n, MAX_PATH_LEN - 1);
            files[fc++].is_dir = 0;
        }
    }
    closedir(d);
#endif

    int total = 0;
    for (int i = 0; i < dc; i++) entries[total++] = dirs[i];
    for (int i = 0; i < fc; i++) entries[total++] = files[i];
    return total;
}

void pause_prompt()
{
#ifdef _WIN32
    system("pause");
#else
    printf("계속하려면 Enter...");
    fflush(stdout);
    while (getchar() != '\n');
    getchar();
#endif
}

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif


    char cwd[MAX_PATH_LEN];
    Entry entries[MAX_ENTRIES];

    while (1)
    {
        getcwd(cwd, sizeof(cwd));

        printf("\n%s\n", cwd);
        printf(" 0) 취소   -1) 상위 폴더   -2) 새로고침\n\n");

        int total = list_entries(cwd, entries);
        if (total == 0) printf(" (항목 없음)\n");
        else
            for (int i = 0; i < total; i++)
                printf(" %2d) %s %s\n", i + 1,
                       entries[i].is_dir ? "[폴더]" : "[ .c ]",
                       entries[i].name);

        printf("\n선택: ");
        int choice;
        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            continue;
        }

        if (choice == 0)
        {
            continue;
        }
        else if (choice == -2)
        {
            continue;
        }
        else if (choice == -1)
        {
            char parent[MAX_PATH_LEN];
            strncpy(parent, cwd, sizeof(parent));
            char* sep = strrchr(parent, PATH_SEP[0]);
            if (sep && sep != parent)
            {
                *sep = '\0';
                do_chdir(parent);
            }
            continue;
        }
        else if (choice < 1 || choice > total)
        {
            continue;
        }

        Entry* sel = &entries[choice - 1];

        if (sel->is_dir)
        {
            char nd[MAX_PATH_LEN];
            snprintf(nd, sizeof(nd), "%s%s%s", cwd, PATH_SEP, sel->name);
            do_chdir(nd);
            continue;
        }

        // 빌드 & 실행
        const char* fname = sel->name;
        size_t flen = strlen(fname);
        char out[MAX_PATH_LEN];
        strncpy(out, fname, flen - 2);
        out[flen - 2] = '\0';
#ifdef _WIN32
        strcat(out, ".exe");
#endif

        char cmd[MAX_PATH_LEN * 2];
        snprintf(cmd, sizeof(cmd), "gcc -std=c99 \"%s\" -o \"%s\"", fname, out);
        int ret = system(cmd);
        if (ret != 0)
        {
            printf("[오류] 컴파일 실패 (코드: %d)\n", ret);
            pause_prompt();
            do_chdir(cwd);
            continue;
        }

#ifdef _WIN32
        snprintf(cmd, sizeof(cmd), "\"%s\"", out);
#else
        snprintf(cmd, sizeof(cmd), "./%s", out);
#endif
        printf("\n");
        ret = system(cmd);
        printf("\n");
        pause_prompt();
        do_chdir(cwd);
    }

    return 0;
}
