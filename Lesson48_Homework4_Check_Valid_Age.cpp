#include<iostream>
using namespace std;
int main()
{
	short age, result;

	cout << "enter your age?" << endl;
	cin >> age;

	result = age >= 18 && age <= 45;

	if (result == true)
	{
		cout << "valid age" << endl;
	}
	else
	{
		cout << "invalid age" << endl;
	}

	return 0;
}
