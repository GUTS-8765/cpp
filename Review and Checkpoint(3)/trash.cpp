#include <iostream>

int main() {
    std::cout << "1) zero constancy: " << (5 > 3 && 8 < 6) << " " << (5 > 3 || 8 < 6) << std::endl;

    int age = 5;
    if (age == 18) { 
        std::cout << "2) the branch was executed" << std::endl;
    }
    std::cout << "3) age = " << age << std::endl;

    int x = -5;
    
    std::cout << "4) " << (x > 0 && x < 10) << std::endl;

    int a = 16;
    bool hasPass = true;
    std::cout << "5) " << !(a >= 18 && hasPass) << " " << (a < 18 || !hasPass) << std::endl;

    a = 25; 
    std::cout << "6) " << !(a >= 18 && hasPass) << " " << (a < 18 || !hasPass) << std::endl;

    return 0;
}
