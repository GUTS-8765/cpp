#include <iostream>
int main()
{
    const int N = 5;
    int rest[N] = { 12, 9, 14, 7, 11 };
    for (int i = 0; i < N; i++)
    {
        std::cout << "Day " << i + 1 << ": " << rest[i] << " Ys" << std::endl;
    }
    return 0;
}
