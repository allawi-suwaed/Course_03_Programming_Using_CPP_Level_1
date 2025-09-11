#include<iostream>
using namespace std;
int Task_duration_in_seconds(int Number_of_days,int Number_of_hours,int Number_of_minutes,int Number_of_seconds)
{
	int total_seconds;

	total_seconds = (Number_of_days * 24 * 60 * 60) + (Number_of_hours * 60 * 60) + (Number_of_minutes * 60) + Number_of_seconds;
	return total_seconds;
}
int main()
{
	int Number_of_days, Number_of_hours, Number_of_minutes, Number_of_seconds;
	
	cout << "enter number of days:" << endl;
	cin >> Number_of_days;

	cout << "enter number of hours:" << endl;
	cin >> Number_of_hours;

	cout << "enter number of minutes:" << endl;
	cin >> Number_of_minutes;

	cout << "enter number of seconds:" << endl;
	cin >> Number_of_seconds;

	cout << Task_duration_in_seconds(Number_of_days, Number_of_hours, Number_of_minutes, Number_of_seconds);


	return 0;
}