#include <iostream>
int main() {
    const int MAX_N = 10;
    const int NORM = 10;
    int rest[MAX_N];
    int n;
    std::cout << "How many entries to input (from 1 to 10): ";
    std::cin >> n;
    if (std::cin.fail() || n < 1 || n > MAX_N) {
        std::cout << "Error: please enter a valid number from 1 to " << MAX_N << "." << std::endl;
        return 1;
    }
    for (int i = 0; i < n; i++) {
        std::cout << "Remaining amount for entry " << i + 1 << ": ";
        std::cin >> rest[i];
    }
    int sum = 0;
    for (int i = 0; i < n; i++) {
        std::cout << "Entry " << i + 1 << ": " << rest[i] << " units" << std::endl;
        sum = sum + rest[i];
    }
    std::cout << "TOTAL: " << sum << " units" << std::endl;
    int min_val = rest[0];
    int min_idx = 0;
    for (int i = 1; i < n; i++) {
        if (rest[i] < min_val) {
            min_val = rest[i];
            min_idx = i;
        }
    }
    int order = NORM - min_val;
    if (order < 0) {
        order = 0;
    }
    std::cout << "MINIMUM: " << min_val << " units (entry " << min_idx + 1 << ")" << std::endl;
    std::cout << "REORDER AMOUNT: " << order << " units" << std::endl;

    return 0;
}
