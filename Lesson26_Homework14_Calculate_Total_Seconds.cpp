#include <iostream>
using namespace std;
int main()
{
	int Number_of_Days, Number_of_Hours, Number_of_Minutes, Number_of_Seconds;
	cout << "Please enter Number of Days?" << endl;
	cin >> Number_of_Days;
	cout << "Please enter Number of Hours?" << endl;
	cin >> Number_of_Hours;
	cout << "Please enter Number of Minutes?" << endl;
	cin >> Number_of_Minutes;
	cout << "Please enter Number of Seconds?" << endl;
	cin >> Number_of_Seconds;
	int Total_Seconds = (Number_of_Days * 24 * 60 * 60) + (Number_of_Hours * 60 * 60) + (Number_of_Minutes * 60) + Number_of_Seconds;
	cout << "Total Seconds= " << Total_Seconds << " Seconds\n";



	return 0;

}