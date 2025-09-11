#include<iostream>
using namespace std;
void read_age_driver(short &age, bool &driver_license)
{
	cout << "enter your age?" << endl;
	cin >> age;

	cout << "you have driver license? (0 or 1)" << endl;
	cin >> driver_license;
}
void process_print_age_driver(short age, bool driver_license)
{
	if (age >= 21 && driver_license == true)
	{
		cout << "you Hired" << endl;
	}
	else
	{
		cout << "sorry you Rejected" << endl;
	}
}

int main()
{
	short age;
	bool driver_license;
	read_age_driver(age, driver_license);
	process_print_age_driver(age,driver_license);

	return 0;
}