#include <iostream>

int main()
{
	std::cout << "=== Terminal cinema hall ===" << std::endl;
	int total = 0;
	int sold = 0;
	bool work = true;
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
            std::cout << "[placeholder: sale]" << std::endl;
            break;
        case 2:
            std::cout << "[placeholder: floor plan]" << std::endl;
            break;
        case 3:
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
