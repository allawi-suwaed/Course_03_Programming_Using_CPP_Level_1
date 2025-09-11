#include<iostream>
using namespace std;
int main()
{
	float num1, num2;
	string optype;

	cout << "enter number 1?" << endl;
	cin >> num1;

	cout << "enter number 2?" << endl;
	cin >> num2;

	cout << "enter operation type?" << endl;
	cin >> optype;

	if (optype == "+")
	{
		cout << num1 + num2 << endl;
	}
	else if (optype == "-")
	{
		cout << num1 - num2 << endl;
	}
	else if (optype == "*")
	{
		cout << num1 * num2 << endl;
	}
	else if (optype == "/")
	{
		cout << num1 / num2 << endl;
	}
	else
	{
		cout << "worng operation" << endl;
	}
	return 0;
}