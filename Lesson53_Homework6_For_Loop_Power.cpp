#include<iostream>
using namespace std;
int main()
{
	int num, p=1, m, i;

	cout << "enter number?\n";
	cin >> num;

	cout << "enter power of number?\n";
	cin >> m;
	if (m == 0)
	{
		cout << p << endl;
	}
	else if (m != 0)
	{
		for (i = 1; i <= m; i++)
		{
			p = p * num;
		}
		cout << p << endl;
	}

	return 0;
}