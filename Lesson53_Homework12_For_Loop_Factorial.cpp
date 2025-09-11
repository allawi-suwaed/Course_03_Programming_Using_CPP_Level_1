#include<iostream>
using namespace std;
void read_number(short& n)
{
	cout << "enter number?\n";
	cin >> n;
}
void loop_factorial_number(short n)
{
	int i, factorial = 1;

	for (i = 1; i <= n; i++)
	{
		factorial = factorial * i;
	}
	cout << factorial << endl;
}

int main()
{
	short n;

	read_number(n);

	loop_factorial_number(n);

	return 0;
}