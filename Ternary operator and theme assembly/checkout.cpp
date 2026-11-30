#include "iostream"
#include "string"

int main()
{
	int price, quantity;
	std::cout << "Enter the price and quantity of the item: " << std::endl;
	std::cin >> price >> quantity;

	if (quantity)
	{
		std::cout << "The quantity must be at least 1\n";
		return 0;
	}
	
	int total = price * quantity;
	int discount_percent = 0;

	if (total > 5000) {
		discount_percent = 10;
	}
	else if (total > 1000) {
		discount_percent = 5;
	}
	else {
		discount_percent = 0;
	}
	int discount = (total * discount_percent) / 100;

	
	int to_pay = total - discount;
	std::cout << "К оплате: " << to_pay << "RUB. Enter the amount from the customer: ";

	int paid;
	std::cin >> paid;

	if (paid >= to_pay) {
		std::cout << "Payment went through\n";
		std::cout << "Change: " << (paid - to_pay) << "Rub\n";

	}
	else {
		std::cout << "Insufficient funds: more " << (to_pay - paid) << " Rub\n";
	}
	std::string category = (to_pay > 4000) ? "significant discount" : "a standard purchase";
	std::cout << "Category: " << category << "\n";

	return 0;
}
