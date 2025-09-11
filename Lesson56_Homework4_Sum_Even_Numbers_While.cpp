#include<iostream>
using namespace std;
int main()
{
	int i = 0, sum = 0, number;

	cout << "enter number?\n";
	cin >> number;

	while (i <= number)
	{
		if (i % 2 == 0)
		{
			sum += i;
		}

		i++;
	}

	cout << sum << endl;

	return 0;
}