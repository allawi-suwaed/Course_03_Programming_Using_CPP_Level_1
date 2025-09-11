#include<iostream>
using namespace std;
int main()
{
	short mark;

	cout << "enter your mark?" << endl;
	cin >> mark;

	if (mark >= 50)
	{
		cout << "you pass" << endl;
	}
	else
	{
		cout << "you fail" << endl;
	}

	return 0;
}