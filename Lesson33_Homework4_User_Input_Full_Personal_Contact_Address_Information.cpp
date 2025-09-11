#include<iostream>
using namespace std;

struct Info_contact
{
	string Email;
	unsigned long long int Phone_number;
	string User_Telegram;


};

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
	Info_contact Contact;

};

int main()
{
	information My_info;

	cout << "enter your Name: \n";
	cin >> My_info.Name;
	cout << "enter your Age: \n";
	cin >> My_info.Age;
	cout << "enter your City: \n";
	cin >> My_info.City;
	cout << "enter your Country: \n";
	cin >> My_info.Country;
	cout << "enter your Street Name: \n";
	cin >> My_info.Address.Street_Name;
	cout << "enter your Street Number: \n";
	cin >> My_info.Address.Street_Number;
	cout << "enter your Home Number: \n";
	cin >> My_info.Address.Home_Number;
	cout << "enter your Email: \n";
	cin >> My_info.Contact.Email;
	cout << "enter your Phone number: \n";
	cin >> My_info.Contact.Phone_number;
	cout << "enter your telegram user: \n";
	cin >> My_info.Contact.User_Telegram;
	cout << "enter your Monthly Salary: \n";
	cin >> My_info.Monthly_Salary;
	cout << "choose your Gender (M/F): \n";
	cin >> My_info.Gender;
	cout << "you are Married (1/0): \n";
	cin >> My_info.Married;

	cout << "***************\n";

	cout << "Name: " << My_info.Name << endl;
	cout << "Age: " << My_info.Age << endl;
	cout << "City: " << My_info.City << endl;
	cout << "Country: " << My_info.Country << endl;
	cout << "Street Name: " << My_info.Address.Street_Name << endl;
	cout << "Street Number: " << My_info.Address.Street_Number << endl;
	cout << "Home Number: " << My_info.Address.Home_Number << endl;
	cout << "Email: " << My_info.Contact.Email << endl;
	cout << "Phone Number: " << My_info.Contact.Phone_number << endl;
	cout << "User Telegram: " << My_info.Contact.User_Telegram << endl;
	cout << "Monthly Salary: " << My_info.Monthly_Salary << endl;
	cout << "your Yearly Salary: " << 12 * My_info.Monthly_Salary << "\n";
	cout << "Gender: " << My_info.Gender << endl;
	cout << "Married: " << My_info.Married << endl;

	cout << "***************\n";


	return 0;

}