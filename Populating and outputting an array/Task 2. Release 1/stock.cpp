#include <iostream>
int main()
{
    const int N = 5;
    int rest[N] = { 12, 9, 14, 7, 11 };
    int sum = 0;
    for (int i = 0; i < N; i++)
    {
        std::cout << "Day " << i + 1 << ": " << rest[i] << " Lizard" << std::endl;
        sum = sum + rest[i];
    }
    std::cout << "PER SHIFT: " << sum << " Lizard" << std::endl;
    return 0;
}
