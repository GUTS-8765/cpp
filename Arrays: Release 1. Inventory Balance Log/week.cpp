#include <iostream>
int main()
{
	int stock[5] = {};
	for (int i = 0; i < 5; ++i) {
		std::cout << "The rest of the day:";
		std::cin >> stock[i];
	}
	for (int i = 0; i < 5; ++i)
	{
		std::cout << "Day " << i + 1 << ": " << stock[i] << "\n";
	}
	return 0;
}
