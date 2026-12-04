#include <iostream>
int main()
{
    double a, b, c;
    std::cout << "Enter the lengths of the three sides of a triangle: ";
    std::cin >> a >> b >> c;
    
    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        std::cout << "A triangle exists" << std::endl;

    }
    else {
        std::cout << "The triangle does not exist" << std::endl;

        return 0;
    }
}
