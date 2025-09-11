#include<iostream>
using namespace std;
int main()
{
	int age;
	bool driver_license;
	cout << "enter your age?" << endl;
	cin >> age;

	cout << "you have driver license? (0 or 1)" << endl;
	cin >> driver_license;

	if (age >= 21 && driver_license == true)
	{
		cout << "you Hired" << endl;
	}
	else
	{
		cout << "sorry you Rejected" << endl;
	}

	return 0;
}