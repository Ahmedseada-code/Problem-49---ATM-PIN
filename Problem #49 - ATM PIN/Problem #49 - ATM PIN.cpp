// Problem #49 - ATM PIN.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int pin;
	cout << "enter your pin code : " << endl;
	cin >> pin;
	if (pin == 1234)
	{
		cout << "your balance is 7500$" << endl;

	}
	else
	{
		cout << "invalid pin code please try again " << endl;

	}
	cout << "*************************" << endl;
	cout << "thank you for using cip service " << endl;
}

