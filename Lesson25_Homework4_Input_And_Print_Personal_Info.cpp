#include <iostream>
using namespace std;
int main()
{
	string Name;
	short int Age;
	string City;
	string Country;
	float Monthly_Salary;
	char Gender;
	bool Married;


	cout << "Please enter your Name?\n";
	cin >> Name;

	cout << "Please enter your Age?\n";
	cin >> Age;

	cout << "Please enter your City?\n";
	cin >> City;

	cout << "Please enter your Country?\n";
	cin >> Country;

	cout << "Please enter your Monthly Salary?\n";
	cin >> Monthly_Salary;

	cout << "Choose your Gender? (M or F):\n";
	cin >> Gender;

	cout << "Are your Married? (1 or 0)\n";
	cin >> Married;

	cout << "***************" << endl;
	cout << "Name: " << Name << endl;
	cout << "Age: " << Age << endl;
	cout << "City: " << City << endl;
	cout << "Country: " << Country << endl;
	cout << "Monthly Salary: " << Monthly_Salary << endl;
	cout << "your Yearly Salary: " << Monthly_Salary * 12 << endl;
	cout << "Gender: " << Gender << endl;
	cout << "Married: " << Married << endl;
	cout << "***************" << endl;






	return 0;







}