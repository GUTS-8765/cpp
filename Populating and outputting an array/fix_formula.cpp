#include <iostream>
int main()
{
    const int N = 5;
    int plan[N];
    for (int i = 0; i < N; i++)
    {
        plan[i] = (i + 1) * 10;
    }
    for (int i = 0; i < N; i++)
    {
        std::cout << "Plan " << i + 1 << ": " << plan[i] << " Yse" << std::endl;
    }
    return 0;
}
