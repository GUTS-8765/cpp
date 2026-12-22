#include <iostream>
int main()
{
	int stock[5] = { 120,90,95,60,40 };
	stock[2] = 58;

	std::cout << "Day 1: " << stock[0] << "\n";
	std::cout << "Day 3: " << stock[0] << "\n";
	std::cout << "Day 5: " << stock[0] << "\n";

	return 0;
}
