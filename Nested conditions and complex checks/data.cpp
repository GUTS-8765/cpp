#include <iostream>
int main()
{
    int d, m, y;
    std::cout << "Enter the day, month, and year: ";
    std::cin >> d >> m >> y;
    if (m < 1 || m > 12) {
        std::cout << "Error: month must be between 1 and 12" << std::endl;
        return 0;
    }
    if (d < 1) {
        std::cout << "Error: day must be 1 or greater" << std::endl;
        return 0;
    }
    int max_days = 31;
    if (m == 4 || m == 6 || m == 9 || m == 11) {
        max_days = 30;
    }
    else if (m == 2) {
        if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
            max_days = 29;
        }
        else {
            max_days = 28;
        }
    }
    if (d <= max_days) {
        std::cout << "Data " << d << "." << m << "." << y << " correct" << std::endl;
    }
    else {
        std::cout << "Error: month " << m << " has no more than " << max_days << " days" << std::endl;
    }
    return 0;
}
