#include<iostream>
using namespace std;
int main()
{
	int day;

	cout << "enter number for days?\n";
	cin >> day;

	switch (day)
	{
	case 1:
		cout << "Sunday\n";
		break;
	
	case 2:
		cout << "Monday\n";
		break;

	case 3:
		cout << "Tuesday\n";
		break;

	case 4:
		cout << "Wednesday\n";
		break;

	case 5:
		cout << "Thursday\n";
		break;

	case 6:
		cout << "Friday\n";
		break;

	case 7:
		cout << "Satrday\n";
		break;

	default:
		cout << "Worng Day\n";
	}
	return 0;
}