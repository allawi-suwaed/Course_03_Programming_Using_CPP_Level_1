#include<iostream>
using namespace std;

struct Address
{
	string Street_Name;
	short int Street_Number;
	short int Home_Number;

};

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
	Address Address;

};

int main()
{
	information My_info;


	My_info.Name = "Ali Suwaed";
	My_info.Age = 19;
	My_info.City = "Baghdad";
	My_info.Country = "Iraq";
	My_info.Monthly_Salary = 2000;
	My_info.Yearly_Salary = 12 * My_info.Monthly_Salary;
	My_info.Gender = 'M';
	My_info.Married = 1;
	My_info.Address.Street_Name = "karada";
	My_info.Address.Street_Number = 3;
	My_info.Address.Home_Number = 15;

	cout << "***************\n";

	cout << "Name: " << My_info.Name << endl;
	cout << "Age: " << My_info.Age << endl;
	cout << "City: " << My_info.City << endl;
	cout << "Country: " << My_info.Country << endl;
	cout << "Street Name: " << My_info.Address.Street_Name << endl;
	cout << "Street Number: " << My_info.Address.Street_Number << endl;
	cout << "Home Number: " << My_info.Address.Home_Number << endl;
	cout << "Monthly Salary: " << My_info.Monthly_Salary << endl;
	cout << "Yearly Salary: " << My_info.Yearly_Salary << endl;
	cout << "Gender: " << My_info.Gender << endl;
	cout << "Married: " << My_info.Married << endl;
	
	cout << "***************\n";


	return 0;

}