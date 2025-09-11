#include<iostream>
using namespace std;
int main()
{
	short mark1, mark2, mark3;
	float average;

	cout << "enter mark 1?" << endl;
	cin >> mark1;
	cout << "enter mark 2?" << endl;
	cin >> mark2;
	cout << "enter mark 3?" << endl;
	cin >> mark3;

	average = (mark1 + mark2 + mark3) / 3;

	cout << "your average is " << average << endl;

	if (average >= 50)
	{
		cout << "you pass" << endl;
	}
	else
	{
		cout << "you fail" << endl;
	}

	return 0;

}