#include <iostream>

int main()
{
    int group = 1;
    int score = 9;

    if (group == 1) {
        if (score >= 8) {
            std::cout << "Morning shift, clearance granted" << std::endl;
        }
        else {
            std::cout << "Morning shift, clearance denied" << std::endl; 
        }
    }
    else {
        std::cout << "Evening shift" << std::endl;
    }

    return 0;
}
