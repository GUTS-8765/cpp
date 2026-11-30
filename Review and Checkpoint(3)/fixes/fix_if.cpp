#include <iostream>
int main()
{
    int age = 15;
    if (age >= 18)                                        
    {
        std::cout << "Entry permitted" << std::endl;
    }
    else
        std::cout << "Entry prohibited" << std::endl;
    std::cout << "Come to the 18+ section" << std::endl;      
    return 0;
}
