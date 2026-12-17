#include <iostream>
int main()
{
    int n;
    std::cout << "Enter n: ";
    std::cin >> n;
    int sum = 0;
    for(int i = 1; i <= n; i++)                      
    {
        sum += n;                                    
    }
    std::cout << "Sum of numbers from 1 to " << n << ": " << sum << std::endl;
    return 0;
}
