#include<iostream>
using namespace std;
void read_number(short &n)
{
	cout << "enter number?\n";
	cin >> n;
}
void loop_number(short n)
{
	int i;

	for (i = n; i >= 1; i--)
	{
		cout << i << endl;
	}
}

int main()
{
	short n;

	read_number(n);

	loop_number(n);

}
