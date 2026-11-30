#include <iostream>
#include <string>

int main() 
{
    char command;
    std::cin >> command;

    switch (command) {
    case 'w':
        std::cout << "Forward" << std::endl;
        break;
    case 'a':
        std::cout << "Left" << std::endl;
        break;
    case 's':
        std::cout << "Backward" << std::endl;
        break;
    case 'd':
        std::cout << "Right" << std::endl;
        break;
    case 'q':
    case 'x':
        std::cout << "Exit program" << std::endl;
        break;
    default:
        std::cout << "Unknown command" << std::endl;
        break;
    }

    return 0;
}
