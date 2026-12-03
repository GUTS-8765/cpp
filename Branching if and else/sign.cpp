#include <iostream>
int main()
{
    int number;
    std::cout << "enter an integer: ";
    std::cin >> number;

    if (number > 0) {
        std::cout << "positive" << std::endl;
    }
    else if (number < 0)
    {
        std::cout << "negative" << std::endl;
    }
    else
    {
        std::cout << "Null" << std::endl;
    }
    return 0;
}
