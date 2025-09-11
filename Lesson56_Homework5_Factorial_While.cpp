#include<iostream>
using namespace std;
int main()
{
	int i, factorial = 1, number;

	cout << "enter number?\n";
	cin >> number;

	while (number <= 0)
	{
		cout << "factorial must be positive number" << endl;
		cin >> number;
	}
	
	i = number ;

	while (i >= 1)
	{
		factorial *= i;
		i--;

	}

	cout << "factorial " << number << " is: " << factorial << endl;

	return 0;
}