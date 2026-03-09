#include <iostream>
#include <string>
using namespace std;

enum TransactionType
{
	Deposit,
	Withdraw,
	CheckBalance,
	Exit,

};

void display();

int main()
{
	string user_input;
	TransactionType current_transaction = Deposit;

	display();

	

	do
	{
		cout << "Enter Input: ";
		cin >> user_input;

		if (user_input == "Deposit" || user_input == "deposit")
		{
			current_transaction = Deposit;
		}
		else if (user_input == "Withdraw" || user_input == "withdraw")
		{
			current_transaction = Withdraw;
		}
		else if (user_input == "CheckBalance" || user_input == "checkBalance")
		{
			current_transaction = CheckBalance;
		}
		else if (user_input == "Exit" || user_input == "exit")
		{
			current_transaction = Exit;
		}


		switch (current_transaction)
		{
			case Deposit:
			{
				cout << "Depositing........" << endl;
				break;
			}
			case Withdraw:
			{
				cout << "Withdrawing........" << endl;
				break;
			}
			case CheckBalance:
			{
				cout << "Checking Balance..." << endl;
				break;
			}
			case Exit:
			{
				cout << "Exiting............" << endl;
				break;
			}

		}


	} while (current_transaction != Exit);

	

	return 0;
}

void display()
{
	cout << "===== ATM Menu =====" << endl;
	cout << "1.Deposit" << endl;
	cout << "2.Withdraw " << endl;
	cout << "3.CheckBalance " << endl;
	cout << "4.Exit" << endl;
}

