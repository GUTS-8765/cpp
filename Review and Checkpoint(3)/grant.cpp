#include <iostream>

int main() {
    int grade, absences;
    std::cin >> grade >> absences;

    if (grade < 0 || grade > 10) {
        std::cout << "Error: score from 0 to 10\n";
        return 0;
    }

    std::cout << (grade >= 8 && absences <= 2 ? "Scholarship awarded" : "No scholarship awarded") << '\n';

    return 0;
}
