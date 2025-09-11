#include<iostream>
using namespace std;

int x = 10;
int y = 20;

void function_procedure()
{
	int result;

	cout << "The global value of x is: " << ::x << endl;
	cout << "The global value of y is: " << ::y << endl;

	result = ::x + ::y;
	cout << "result of " << ::x << " + " << ::y << " is: " << result << endl;
}
int main()
{
	int result;

	function_procedure();

	cout << "***************" << endl;

	cout << "The global value of x before change is: " << ::x << endl;
	cout << "The global value of y before change is: " << ::y << endl;

	cout << "enter value of global x" << endl;
	cin >> ::x;
	cout << "enter value of global y" << endl;
	cin >> ::y;

	cout << "The global value of x after change is: " << ::x << endl;
	cout << "The global value of y after change is: " << ::y << endl;

	result = ::x + ::y;
	cout << "result of " << ::x << " + " << ::y << " is: " << result << endl;
	return 0;
}