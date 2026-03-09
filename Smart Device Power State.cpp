#include <iostream>
using namespace std;

enum PowerState
{
	Off,
	On,
	Sleep,
};

int main()
{
	PowerState device_state = Off;

	switch (device_state)
	{

	case Off:
	{
		cout << "Device is turned off" << endl;
		break;
	}

	case On:
	{
		cout << "Device is running" << endl;
		break;
	}

	case Sleep:
	{
		cout << "Device is in power-saving mode" << endl;
		break;
	}

	default:
	{
		cout << "Invalid!" << endl;
		break;
	}

	}


	return 0;
}