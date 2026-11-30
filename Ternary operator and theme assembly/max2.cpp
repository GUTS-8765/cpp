#include <iostream>

int main() {
    int a, b;
    std::cin >> a >> b;

    int max_val = (a > b) ? a : b;
    std::string result = (a > b) ? "First" : (a < b) ? "Second" : "are equal";

    std::cout << max_val << "\n" << result << "\n";

    if (a > b) {
        std::cout << "First\n";
    }
    else if (a < b) {
        std::cout << "Second\n";
    }
    else {
        std::cout << "are equal\n";
    }
    
    return 0;
}
