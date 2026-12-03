#include <iostream>
int main()
{
    int year;
    std::cout << "Enter year's: ";
    std::cin >> year;

    bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    std::cout << (leap ? "leap year" : "not a leap year") << "\n";
    return 0;
}
