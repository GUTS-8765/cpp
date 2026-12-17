#include <iostream>

int main()
{
	std::cout << "=== Terminal cinema hall ===" << std::endl;

	int total = 0;
	int sold = 0;
	bool work = true;
    const int PIN = 2026;
    bool entered = false;
    
    for (int attempt = 1; attempt <= 3; attempt = attempt + 1)
    {
        std::cout << "PIN code (attempt " << attempt << " of 3): ";
        int pin;
        std::cin >> pin;

        if (pin == PIN)
        {
            entered = true;
            break;
        }
        std::cout << "Incorrect." << std::endl;
    }

    if (!entered)
    {
        std::cout << "No attempts left. The register is locked." << std::endl;
        return 0;
    }
    std::cout << "Access granted. Starting the shift." << std::endl;
    do
    {
        std::cout << std::endl;
        std::cout << "1 - ticket sale" << std::endl;
        std::cout << "2 - plan hall" << std::endl;
        std::cout << "3 - session results" << std::endl;
        std::cout << "0 - exit" << std::endl;
        std::cout << "Comand's: ";
        int cmd;
        std::cin >> cmd;

        switch (cmd)
        {
        case 1:
        {
            int kind;
            do
            {
                std::cout << "Ticket types: 1 - morning (200 RUB), ";
                std::cout << "2 - daytime (350 RUB), 3 - evening (450 RUB): ";
                std::cin >> kind;
            } while (kind < 1 || kind > 3);

            int price = 0;
            if (kind == 1) price = 200;
            if (kind == 2) price = 350;
            if (kind == 3) price = 450;

            total = total + price;
            sold = sold + 1;
            std::cout << "Ticket sold: " << price << " RUB." << std::endl;
            break;
        }
            std::cout << "[placeholder: sale]" << std::endl;
            break;
        case 2:
        {
            for (int row = 1; row <= 5; row = row + 1)
            {
                std::cout << "Row " << row << ": ";
                for (int seat = 1; seat <= 8; seat = seat + 1)
                {
                    std::cout << "О ";
                }
                std::cout << std::endl;
            }
            break;

        }
            std::cout << "[placeholder: floor plan]" << std::endl;
            break;
        case 3:
        {
            std::cout << "Seats sold: " << sold << ", revenue: "
                << total << " RUB" << std::endl;
            break;
        }
            std::cout << "[placeholder: summary]" << std::endl;
            break;
        case 0:
            work = false;
            break;
        default:
            std::cout << "No such command" << std::endl;
            break;
        }
    } while (work);
     std::cout << "Shift closed. See you later!" << std::endl;
    return 0;
}
