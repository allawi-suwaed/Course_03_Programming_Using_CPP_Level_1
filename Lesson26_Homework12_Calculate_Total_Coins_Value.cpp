#include <iostream>
using namespace std;
int main()
{
	float Pennies, Nickels, Dimes, Quarters, Dollars;
	cout << "Please enter Pennies?" << endl;
	cin >> Pennies;
	cout << "Please enter Nickels?" << endl;
	cin >> Nickels;
	cout << "Please enter Dimes?" << endl;
	cin >> Dimes;
	cout << "Please enter Quarters?" << endl;
	cin >> Quarters;
	cout << "Please enter Dollars?" << endl;
	cin >> Dollars;
	float Total_Pennies = Pennies * 1 + Nickels * 5 + Dimes * 10 + Quarters * 25 + Dollars * 100;
	float Total_Dollars = Total_Pennies / 100;
	cout << "Total Pennies= " << Total_Pennies << " Pennies\n";
	cout << "Total Dollars= " << Total_Dollars << " Dollars\n";



	return 0;

}