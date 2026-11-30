#include <iostream>

int main()
{
    int t;
    std::cout << "Enter the temperature: ";
    std::cin >> t;

    if (t <= 0)
    {
        std::cout << "State: ice" << std::endl;
    }
    else if (t < 100)
    {
        std::cout << "State: water" << std::endl;
    }
    else
    {
        std::cout << "Condition: steam" << std::endl;
    }

    std::cout << (t >= 20 && t <= 25 ? "comfortable" : "uncomfortable") << std::endl;
    return 0;
}
