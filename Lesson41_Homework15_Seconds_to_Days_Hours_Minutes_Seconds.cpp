#include<iostream>
#include<cmath>
using namespace std;
void seconds_to_days_hours_minutes_seconds(int total_seconds)
{
	int Number_of_days, Number_of_hours, Number_of_minutes, Number_of_seconds, remainder, seconds_per_day, seconds_per_hour, seconds_per_minute;

	seconds_per_day = 24 * 60 * 60;
	seconds_per_hour = 60 * 60;
	seconds_per_minute = 60;

	Number_of_days = floor(total_seconds / seconds_per_day);
	remainder = total_seconds % seconds_per_day;

	Number_of_hours = floor(remainder / seconds_per_hour);
	remainder = remainder % seconds_per_hour;

	Number_of_minutes = floor(remainder / seconds_per_minute);
	remainder = remainder % seconds_per_minute;

	Number_of_seconds = remainder;

	cout << Number_of_days << ":" << Number_of_hours << ":" << Number_of_minutes << ":" << Number_of_seconds;
}
int main()
{
	int total_seconds;


	cout << "enter number of total_seconds:" << endl;
	cin >> total_seconds;

	seconds_to_days_hours_minutes_seconds(total_seconds);


	return 0;
}