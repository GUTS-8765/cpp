#include <iostream>

int main() {
    int n;
    std::cout << "Enter number: ";
    std::cin >> n;
    int sum = 0;
    int count = 0; 

    while (n > 0) {
        sum += n % 10;
        n /= 10;
        count++; 
    }
    std::cout << "Sum number: " << sum << std::endl;
    std::cout << "Digits: " << count << std::endl;
    return 0;
}
