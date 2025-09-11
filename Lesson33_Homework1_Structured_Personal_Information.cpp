#include<iostream>
using namespace std;
 
struct information
{
	string Name;
	short int Age;
	string City;
	string Country;
	short int Monthly_Salary;
	short int Yearly_Salary;
	char Gender;
	bool Married;


};

int main()
{
	information My_info;


	My_info.Name = "Ali Suwaed";
	My_info.Age = 19;
	My_info.City = "Baghdad";
	My_info.Country = "Iraq";
	My_info.Monthly_Salary = 2000;
	My_info.Yearly_Salary = 12* My_info.Monthly_Salary;
	My_info.Gender = 'M';
	My_info.Married = 1;

	cout << "***************\n";

	cout << "Name: " << My_info.Name << endl;
	cout << "Age: " << My_info.Age << endl;
	cout << "City: " << My_info.City << endl;
	cout << "Country: " << My_info.Country << endl;
	cout << "Monthly Salary: " << My_info.Monthly_Salary << endl;
	cout << "Yearly Salary: " << My_info.Yearly_Salary << endl;
	cout << "Gender: " << My_info.Gender << endl;
	cout << "Married: " << My_info.Married << endl;

	cout << "***************\n";


	return 0;

}