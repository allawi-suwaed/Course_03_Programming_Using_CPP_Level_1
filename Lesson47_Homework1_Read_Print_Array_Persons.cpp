#include<iostream>
using namespace std;
struct strInfo
{
	string first_name;
	string last_name;
	int age;
	string phone_number;
};

void readinfo(strInfo& info)
{
	cout << "enter your first name?" << endl;
	cin >> info.first_name;

	cout << "enter your last name?" << endl;
	cin >> info.last_name;

	cout << "enter your age?" << endl;
	cin >> info.age;

	cout << "enter your phone number?" << endl;
	cin >> info.phone_number;
}

void printinfo(strInfo info)
{
	cout << "********************" << endl;

	cout << "FirstName: " << info.first_name << endl;
	cout << "LastName: " << info.last_name << endl;
	cout << "Age: " << info.age << " years" << endl;
	cout << "Phone Number: " << info.phone_number << endl;

	cout << "*******************" << endl;
}

void read_info_persons(strInfo persons[2])
{
	readinfo(persons[0]);
	readinfo(persons[1]);
}

void print_info_persons(strInfo persons[2])
{
	cout << "********************" << endl;
	printinfo(persons[0]);
	printinfo(persons[1]);
}

int main()
{
	strInfo persons[2];

	read_info_persons(persons);
	print_info_persons(persons);

	return 0;
}