#include <iostream>

int main() {
    int level = 2;
    bool premium = true;

    std::cout << (premium || level >= 3) << std::endl;
    std::cout << (!premium && level > 5) << std::endl;

    if (level >= 3) {
        std::cout << "upper tier" << std::endl;
    }
    else if (level >= 1) {
        std::cout << "lower tier" << std::endl;
    }

    switch (level) {
    case 1:
        std::cout << "one" << std::endl;
        break;
    case 2:
        std::cout << "two" << std::endl;
        break;
    case 3:
        std::cout << "three" << std::endl;
        break;
    default:
        std::cout << "other" << std::endl;
    }

    std::cout << (level >= 2 ? "access granted" : "access denied") << std::endl;

    return 0;
}
