#include<iostream>
using namespace std;
int main()
{
	int i, j;

	for (i = 65; i <= 90; i++)
	{
		cout << "letter is: " << char(i) << endl;

		for (j = 65; j <= 90; j++)
		{
			cout << char(i) << char(j) << endl;
		}

		cout << "**************************\n";

	}

	return 0;
}