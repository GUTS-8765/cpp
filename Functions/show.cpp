#include <iostream>
void showStock(int day, int boxes) {
	std::cout << day << ":" << boxes << "\n";
}
int main()
{
	showStock(1, 120);
	showStock(3, 95);
	showStock(5, 40);
}
