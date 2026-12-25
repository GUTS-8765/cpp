#include <iostream>
int main()
{
    const int MAX_N = 10;
    int rest[MAX_N];
    int n;
    std::cout << "How many entries to add (from 1 to 100): ";
    std::cin >> n;
    for (int i = 0; i < n; i++)
    {
        std::cout << "Remaining space for recording " << i + 1 << ": ";
        std::cin >> rest[i];
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        std::cout << "Recong " << i + 1 << ": " << rest[i] << " Lisard" << std::endl;
        sum = sum + rest[i];
    }
    std::cout << "All: " << sum << " Lisard" << std::endl;
    return 0;
}
