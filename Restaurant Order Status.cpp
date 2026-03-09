#include <iostream>
#include <string>
using namespace std;

enum OrderStatus
{
	placed,
	cooking,
	ready,
	delivered,
	
};

int main()
{
	OrderStatus current_order = cooking;
	string user_input;

	cout << "Enter order Information (placed,cooking,ready,deliverd) : ";
	getline(cin, user_input);


	if (user_input == "Placed" || user_input == "placed")
	{
		current_order = placed;
	}
	else if (user_input == "Cooking" || user_input == "cooking")
	{
		current_order = cooking;
	}
	else if (user_input == "Ready" || user_input == "ready")
	{
		current_order = ready;
	}
	else if (user_input == "Delivered" || user_input == "delivered")
	{
		current_order = delivered;
	}
	else
	{
		cout << "Invalid Input! " << endl;
	}

	switch (current_order)
	{

		case placed:
		{
			cout << "Your order has been placed succesfully!" << endl;
			break;
		}

		case cooking:
		{
			cout << "Your order is being prepared." << endl;
			break;
		}

		case ready:
		{
			cout << "Your food is ready. Please collect it! " << endl;
			break;
		}

		case delivered:
		{
			cout << "Your order has been deliverd! " << endl;
			break;
		}

	}
	

	return 0;
}
