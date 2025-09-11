#include<iostream>
#include<string>
using namespace std;

struct strINFO
{
	string Name;
	short int Age;
	string City;
	string Country;
	short int Monthly_Salary;
	char Gender;
	bool Married;
};

void Read_Info(strINFO& info)
{
	cout << "enter your name:" << endl;
	getline(cin, info.Name);
	cout << "enter your age:\n";
	cin >> info.Age;
	cout << "enter your city:\n";
	cin >> info.City;
	cout << "enter your country:\n";
	cin >> info.Country;
	cout << "enter your monthly salary:\n";
	cin >> info.Monthly_Salary;
	cout << "What your Gender?(M|F):\n";
	cin >> info.Gender;
	cout << "Are you Married?(0|1):" << endl;
	cin >> info.Married;
}

void Print_Info(strINFO info)
{
	cout << "***************" << endl;

	cout << "Name: " << info.Name << endl;
	cout << "Age: " << info.Age << endl;
	cout << "City: " << info.City << endl;
	cout << "Country: " << info.Country << endl;
	cout << "Monthly salary: " << info.Monthly_Salary << endl;
	cout << "Yearly salary: " << info.Monthly_Salary * 12 << endl;
	cout << "Gender: " << info.Gender << endl;
	cout << "Married: " << info.Married << endl;

	cout << "***************" << endl;
}

int main()
{
	strINFO personal_info;
	Read_Info(personal_info);
	Print_Info(personal_info);

	return 0;
}