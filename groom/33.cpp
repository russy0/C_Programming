#include <iostream>
#include <chrono>

using namespace std;

int fac(int n)
{
    int result = 1;

    for (int i = 1; i <= n; i++)
    {
        result *= i;
    }
    return result;
}

int main()
{
    auto start = std::chrono::high_resolution_clock::now();
    fac(100000);

    auto end = std::chrono::high_resolution_clock::now();
    
    std::chrono::duration<double, std::milli> duration = end - start;

    // 5. 결과 출력
    std::cout << "실행 시간: " << duration.count() << " ms" << std::endl;
}
