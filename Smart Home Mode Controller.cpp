#include <iostream>
#include <string>
using namespace std;

enum HomeMode
{
	Home,
	Away,
	Night,
	Vacation,

};

void display();

int main()
{
	int user_input;

	display();

	do
	{
		cout << "Enter a number(1-4): ";
		cin >> user_input;

		if (user_input < 1 || user_input >4)
		{
			cout << "Tnvalid Input! " << endl;
		}

		HomeMode CurrentMode = (HomeMode)user_input;

		switch (CurrentMode)
		{

		case 1:
		{
			cout << "HomeMode: Normal settings activated." << endl;
			break;
		}
		case 2:
		{
			cout << "AwayMode: Security system activated." << endl;
			break;
		}
		case 3:
		{
			cout << "NightMode: Lights dimmed, doors locked." << endl;
			break;
		}
		case 4:
		{
			cout << "VacationMode: House on lock down." << endl;
			break;
		}


		}

	} while (user_input != 4);


	

	return 0;
}

void display()
{
	cout << "===== Smart Home Mode Controller =====" << endl;
	cout << "1.Home" << endl;
	cout << "2.Away " << endl;
	cout << "3.Night " << endl;
	cout << "4.Vacation" << endl;
}

