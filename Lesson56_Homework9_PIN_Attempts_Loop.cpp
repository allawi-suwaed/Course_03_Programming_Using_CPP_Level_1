#include<iostream>
using namespace std;
int main()
{
	int failedcount = 0, PIN, Balance = 7500;

	cout << "Please enter PIN?\n";
	cin >> PIN;

	while (PIN != 1234 && failedcount != 2)
	{
		cout << "Worng PIN\n";
		cout << "Please enter PIN?\n";
		cin >> PIN;
		failedcount++;
	}

	if(PIN==1234)
	{
		cout << "Your Balance is: " << Balance << endl;
	}

	else 
	{
		cout << "Card Locked";
	}

	return 0;
}