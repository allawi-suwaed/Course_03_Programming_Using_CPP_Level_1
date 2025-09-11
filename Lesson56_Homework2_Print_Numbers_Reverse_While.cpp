#include<iostream>
using namespace std;
int main()
{
	int i, Number;

	cout << "please enter number?\n";
	cin >> Number;

	i = Number;

	while (i >= 1)
	{
		cout << i << endl;
		i--;
	}

	return 0;
}