#include<iostream>
using namespace std;
int main()
{
	int i = 0, Number;

	cout << "please enter number?\n";
	cin >> Number;

	while (i <= Number)
	{
		cout << i << endl;
		i++;
	}

	return 0;
}