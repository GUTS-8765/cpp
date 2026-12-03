#include <iostream>
#include <string>

int main()
{
    const int PIN = 1234;
    int entered_pin;

    std::cout << "Enter PIN code: " << std::endl;
    std::cin >> entered_pin;
    if (entered_pin != PIN) 
    {
        std::cout << "Declined: incorrect PIN\n" << std::endl;
        return 0;
    }
    int age;
    std::cout << "Enter age" << std::endl;
    std::cin >> age;

    std::string category;
    int price = 0;

    if (age < 12)
    {
        category = "Childe (100 RUB)";
        price = 100;
    }
    else if (age <= 17)
    {
        category = "school (150 RUB)";
        price = 150;
    }
    else if (age >= 18 && age < 64)
    {
        category = "adult (250 RUB)";
        price = 250;
    }
    else if (age > 65)
        category = "pension (120 RUB)";
    price = 120;

    int count;
    std::cout << "Enter the number of tickets: ";
    std::cin >> count;

    if (count < 1) {
        std::cout << "The quantity must be at least 1\n";
        return 0;
    }
    int total = price * count;
    std::cout << "Category: " << category << "\n";
    std::cout << "Total to pay: " << total << " RUB\n";
}
