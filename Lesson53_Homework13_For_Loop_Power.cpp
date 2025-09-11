#include<iostream>
using namespace std;
void read_number(short &n,short &m)
{
	cout << "enter number?\n";
	cin >> n;
	cout << "enter power of number?\n";
	cin >> m;
}
void loop_number_odd(short n,short m)
{
	int i, p = 1;

	for (i = 1; i <= m; i++)
	{
		p = p * n;
	}
	cout << p << endl;
}

int main()
{
	short n,m;

	read_number(n,m);

	loop_number_odd(n,m);

	return 0;
}