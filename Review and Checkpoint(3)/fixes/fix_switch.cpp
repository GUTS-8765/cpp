#include <iostream>

int main()
{
    int code = 2;
    switch (code)
    {
    case 1:
        std::cout << "Espresso" << std::endl;
        break;
    case 2:
        std::cout << "Latte" << std::endl;        
    case 3:
        std::cout << "Cocoa" << std::endl;
        break;
    case 4:                                       
        std::cout << "Mocha" << std::endl;        
        break;
    }
    return 0;
}
