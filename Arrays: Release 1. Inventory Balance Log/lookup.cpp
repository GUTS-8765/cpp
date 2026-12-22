#include <iostream>
int main() {
    int stock[7] = { 120, 90, 95, 60, 40, 75, 110 };
    int d = 0;
    while (true) {
        std::cout << "Day number (1–7, 0 — end): ";
        std::cin >> d;

        if (d == 0) {
            std::cout << "The shift is over\n";
            break;
        }
        if (d >= 1 && d <= 7) {
            std::cout << "remainder: " << stock[d - 1] << "\n";
        }
        else {
            std::cout << "There is no such day\n";
        }
    }
    return 0;
}
