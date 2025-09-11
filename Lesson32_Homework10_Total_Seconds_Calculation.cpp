#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	short int Number_of_Days, Number_of_Hours, Number_Of_Minutes, Number_of_Seconds;
	cout << "enter number of days:\n";
	cin >> Number_of_Days;
	cout << "enter number of hours:\n";
	cin>> Number_of_Hours;
	cout << "enter number of minutes:\n";
	cin >> Number_Of_Minutes;
	cout << "enter number of seconds:\n";
	cin >> Number_of_Seconds;

	int Total_Seconds = (Number_of_Days * 24 * 60 * 60) + (Number_of_Hours * 60 * 60) + (Number_Of_Minutes * 60) + Number_of_Seconds;

	cout << "Total Seconds=" << round(Total_Seconds) << " Seconds" << endl;

	return 0;



}