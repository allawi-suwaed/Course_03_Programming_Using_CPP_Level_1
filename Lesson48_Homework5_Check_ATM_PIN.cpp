#include<iostream>
using namespace std;
int main()
{
	short PIN, Balance = 7500;

	cout << "enter your PIN?" << endl;
	cin >> PIN;

	if (PIN == 1234)
	{
		cout << "your Balance is: " << Balance << endl;
	}
	else
	{
		cout << "Worng PIN!" << endl;
	}

	return 0;
}