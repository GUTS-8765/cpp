#include <iostream>
int main() {
    int stock[7] = { 120, 90, 95, 60, 40, 75, 110 };
    const int NORM = 80;
    int maxVal = stock[0];
    int maxIdx = 0;
    int belowNormCount = 0; 
    for (int i = 0; i < 7; i++) {
       
        if (stock[i] > maxVal) {
            maxVal = stock[i];
            maxIdx = i;
        }
        if (stock[i] < NORM) {
            belowNormCount++; 
        }
    }
    std::cout << "Maximum: " << maxVal << " (Day " << (maxIdx + 1) << ")\n";
    std::cout << "Low norm: " << belowNormCount << "\n";
    return 0;
}
