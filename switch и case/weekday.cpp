#include <iostream>
int main()
{
	int days;
	std::cout << "Enter days and week: " << std::endl;
	std::cin >> days;
	switch (days) {
	case 1: std::cout << "Monday" << std::endl;
		break;
	case 2: std::cout << "Tuesday" << std::endl;
		break;
	case 3: std::cout << "Wensday" << std::endl;
		break;
	case 4: std::cout << "Thursday" << std::endl;
		break;
	case 5: std::cout << "Friday" << std::endl;
		break;
	case 6: std::cout << "Thursday" << std::endl;
		break;
	case 7: std::cout << "Sunday" << std::endl;
		break;
	default: std::cout << "There is no such day" << std::endl;
	}
	return 0;
}
