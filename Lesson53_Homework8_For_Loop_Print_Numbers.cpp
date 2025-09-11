#include<iostream>
using namespace std;
void read_number(int &n)
{
	cout << "enter number?\n";
	cin >> n;
}
void loop_number(int n)
{
	int i;

	for (i = 1; i <= n; i++)
	{
		cout << i << endl;
	}
}

int main()
{
	int n;

	read_number(n);

	loop_number(n);
	
}
