#include<iostream>
using namespace std;
int main()
{
	int i=0, power, number, p = 1;

	cout << "enter number?\n";
	cin >> number;
	cout << "enter power number?\n";
	cin >> power;

	while (power != 0)
	{
		p *= number;
		i++;
		if (i == power)
		{
			cout << number << " power " << power << " = " << p << endl;
		}
	}
	cout << number << " power " << power << " = " << p << endl;

	return 0;
}