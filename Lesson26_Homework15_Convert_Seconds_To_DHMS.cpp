#include <iostream>
using namespace std;
int main()
{
	int Total_Seconds, Seconds_Per_Day, Seconds_Per_Hour, Seconds_Per_Minute, Remainder;

	cout << "Please enter Number of Total Seconds?" << endl;
	cin >> Total_Seconds;

	Seconds_Per_Day = 24 * 60 * 60;
	Seconds_Per_Hour = 60 * 60;
	Seconds_Per_Minute = 60;

	int Number_of_Days, Number_of_Hours, Number_of_Minutes, Number_of_Seconds;

	Number_of_Days = floor(Total_Seconds / Seconds_Per_Day);
	Remainder = Total_Seconds % Seconds_Per_Day;

	Number_of_Hours = floor(Remainder / Seconds_Per_Hour);
	Remainder = Remainder % Seconds_Per_Hour;

	Number_of_Minutes = floor(Remainder / Seconds_Per_Minute);
	Remainder = Remainder % Seconds_Per_Minute;

	Number_of_Seconds = Remainder;

	cout << Number_of_Days << ":" << Number_of_Hours << ":" << Number_of_Minutes << ":" << Number_of_Seconds;

	return 0;

}