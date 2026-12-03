#include <iostream>
int main()
{
    int hour;
    std::cout << "Enter the current hour(from 0 to 23): ";
    std::cin >> hour;
    if(hour >= 6 && hour < 12)
    {
        std::cout << "Good morning" << std::endl;
    }
    else if (hour >= 12 && hour < 18)
    {
        std::cout << "Good day" << std::endl;
    }
    else if (hour >= 18 && hour < 24)
    {
        std::cout << "Good evening" << std::endl;
    }
    else
    {
        std::cout << "Good night" << std::endl;
    }
    
    return 0;
}
