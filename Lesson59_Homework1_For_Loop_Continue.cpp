#include <iostream>
using namespace std;
int main()
{
	int Number, sum = 0, i;
	for (i = 1; i <= 5; i++)
	{
		cout << "Enter number: " << endl;
		cin >> Number;
		if (Number > 50)

		{
			cout << "The Number is greater than 50 and won't be calculated\n";
			continue;
		}
		sum += Number;
	}
	cout << "Summation of numbers is: " << sum;
	return 0;
}