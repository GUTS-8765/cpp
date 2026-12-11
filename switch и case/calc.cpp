#include <iostream>

int main() {
    int a, b;
    char op;
    std::cout << "Enter the first number, the operation (+, -, *, /, %) & second number: ";
    if (!(std::cin >> a >> op >> b)) {
        std::cout << "Input error." << std::endl;
        return 1;
    }
    switch (op) {
    case '+':
        std::cout << a << " + " << b << " = " << (a + b) << std::endl;
        break;
    case '-':
        std::cout << a << " - " << b << " = " << (a - b) << std::endl;
        break;
    case '*':
        std::cout << a << " * " << b << " = " << (a * b) << std::endl;
        break;
    case '/':
        if (b == 0) {
            std::cout << "Division by zero error" << std::endl;
        }
        else {
            std::cout << a << " / " << b << " = " << (a / b) << " (remainder " << (a % b) << ")" << std::endl;
        }
        break;
    case '%':
        if (b == 0) {
            std::cout << "Division by zero error" << std::endl;
        }
        else {
            std::cout << a << " % " << b << " = " << (a % b) << std::endl;
        }
        break;
    default:
        std::cout << "Operation " << op << " is not supported" << std::endl;
        break;
    }
    return 0;
}
