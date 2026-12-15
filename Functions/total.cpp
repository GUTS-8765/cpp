#include <iostream>
int total(int a, int b, int c) {
	return a + b + c;
}
int main()
{
	std::cout << "Shift summary: " << total(120, 90, 95) << '\n';
	
	std::cout << "Shift summary: " << total(300, 300, 300) << '\n';

	int s = total(120, 90, 95);
	std::cout << "save: " << s << '\n';
	
	return 0;
}
