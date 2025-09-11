#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int Total_Seconds, Seconds_per_day, Seconds_per_hour, Seconds_per_minute;
	int Number_of_days, Number_of_hours, Number_of_minutes, Number_of_Seconds, Remainder;

	cout << "enter Total seconds:\n";
	cin >> Total_Seconds;

	Seconds_per_day = 24 * 60 * 60;
	Seconds_per_hour = 60 * 60;
	Seconds_per_minute = 60;

	Number_of_days = floor(Total_Seconds / Seconds_per_day);
	Remainder = Total_Seconds % Seconds_per_day;

	Number_of_hours = floor(Remainder / Seconds_per_hour);
	Remainder = Remainder % Seconds_per_hour;

	Number_of_minutes = floor(Remainder / Seconds_per_minute);
	Remainder = Remainder % Seconds_per_minute;

	Number_of_Seconds = Remainder;

	cout << round(Number_of_days) << ":" << round(Number_of_hours) << ":" << round(Number_of_minutes) << ":" << round(Number_of_Seconds) << endl;

	return 0;



}