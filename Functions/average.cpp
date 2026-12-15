#include <iostream>
double average(int a, int b, int c) {
	return (a + b + c) / 3.0;
}
int main()
{
	std::cout << "Average balance: " << average (120, 90, 95) << '\n';
	std::cout << "Average balance: " << average(300, 300, 300) << '\n';
	return 0;
}
