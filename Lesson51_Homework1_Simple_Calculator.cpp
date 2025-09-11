#include<iostream>
#include<string>
using namespace std;
int main()
{
	float num1, num2;
	char optype;

	cout << "enter number 1?\n";
	cin >> num1;

	cout << "enter number 2?\n";
	cin >> num2;

	cout << "enter operation type?\n";
	cin >> optype;

	switch (optype)
	{
	case'+':
		cout << num1 + num2;
		break;
		
	case'-':
		cout << num1 - num2;
		break;

	case'*':
		cout << num1 * num2;
		break;

	case'/':
		cout << num1 / num2;
		break;

	default:
		cout << "worng operatin\n";
	}
	return 0;
}