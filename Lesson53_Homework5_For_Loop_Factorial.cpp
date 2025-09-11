#include<iostream>
using namespace std;
int main()
{
	int i, n, factorial = 1;

	cout << "enter number?\n";
	cin >> n;

	for (i=n;i>=1; i--)
	{
		factorial =factorial* i;
	}
	cout << factorial << endl;
	return 0;
}