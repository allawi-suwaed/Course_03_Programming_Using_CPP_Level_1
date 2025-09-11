#include<iostream>
using namespace std;
void read_number(short& n)
{
	cout << "enter number?\n";
	cin >> n;
}
void loop_number_even(short n)
{
	int i, sum = 0;

	for (i = 0; i <= n; i++)
	{
		if (i % 2 == 0)
		{
			sum = sum + i;
		}
	}
	cout << sum << endl;
}

int main()
{
	short n;

	read_number(n);

	loop_number_even(n);

	return 0;
}