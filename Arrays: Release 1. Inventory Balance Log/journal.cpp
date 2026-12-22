#include <iostream>

int main() {
    int stock[7] = {};
    for (int i = 0; i < 7; ++i) {
        std::cin >> stock[i];
    }
    int sum = 0; 
    std::cout << "=== Journal remains ===\n";
    for (int i = 0; i < 7; ++i) {
        std::cout << "Day " << i + 1 << ": " << stock[i] << "\n";
        sum += stock[i];
    }
    std::cout << "Total: " << sum << "\n";
    return 0;
}
