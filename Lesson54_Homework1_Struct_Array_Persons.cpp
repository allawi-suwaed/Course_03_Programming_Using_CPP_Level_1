#include<iostream>
using namespace std;

struct strInfo
{
	string first_name;
	string last_name;
	short age;
	string phone_number;
};

void read_info(strInfo& info)
{
	cout << "enter your first name?" << endl;
	cin >> info.first_name;

	cout << "enter your last name?" << endl;
	cin >> info.last_name;

	cout << "enter your age?" << endl;
	cin >> info.age;

	cout << "enter your phone number?" << endl;
	cin >> info.phone_number;

	cout << "\n";

}

void print_info(strInfo info)
{

	cout << "\n*************************\n";

	cout << "First name: " << info.first_name << endl;
	cout << "Last name: " << info.last_name << endl;
	cout << "Age: " << info.age << endl;
	cout << "Phone number: " << info.phone_number << endl;

	cout << "\n*************************\n";

}

void read_persons_info(strInfo persons[100], int& number_of_persons)
{
	cout << "How many persons?\n";
	cin >> number_of_persons;

	for (int i = 0; i <= number_of_persons - 1; i++)
	{
		cout << "please enter person's " << i + 1 << " info: \n";
		read_info(persons[i]);
	}
}

void print_persons_info(strInfo persons[100], int number_of_persons)
{
	for (int i = 0; i <= number_of_persons - 1; i++)
	{
		cout << "person's " << i + 1 << " info: \n";
		print_info(persons[i]);
	}
}

int main()
{
	strInfo persons[100];
	int number_of_persons;

	read_persons_info(persons, number_of_persons);
	print_persons_info(persons, number_of_persons);
	return 0;
}