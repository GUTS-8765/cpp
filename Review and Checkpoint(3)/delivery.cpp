#include <iostream>

int main() {
    int weight, zone, urgent;
    std::cin >> weight >> zone >> urgent;

    if (weight < 1) {
        std::cout << "Error: weight must be at least 1\n";
        return 0;
    }

    int cost = 0;
    switch (zone) {
    case 1:
        cost = 50;
        break;
    case 2:
        cost = 120;
        break;
    case 3:
        cost = 250;
        break;
    default:
        std::cout << "Error: zone with code " << zone << " does not exist\n";
        return 0;
    }

    if (weight > 10) {
        cost += 200;
    }
    else if (weight > 5) {
        cost += 100;
    }

    if (urgent == 1) {
        cost += 150;
    }

    std::cout << "Total to pay: " << cost << " rub\n";
    std::cout << (weight > 5 && urgent == 1 ? "Cargo: heavy urgent" : "Cargo: standard") << '\n';

    return 0;
}
