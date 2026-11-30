#include <iostream>

int main()
{
    int score = 82;
    std::cout << (score >= 60 ? "submitted" : "no submitted") << std::endl; 
    std::cout << (score >= 90 ? "Good" : "Very Good") << std::endl;   
    return 0;
}
