#include<iostream>
using namespace std;
int main()
{
	int sum = 0, number;

	cout << "enter number?\n";
	cin >> number;
	

	while (number != -99)
	{
		sum += number;
		cout << "enter number?\n";
		cin >> number;
	}
	cout << "sum is : " << sum << endl;

	return 0;
}