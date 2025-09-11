#include<iostream>
#include<string>
using namespace std;
void read_print_name()
{
	string name;
	cout << "enter your name:" << endl;
	getline(cin, name);
	cout << "your name " << name << endl;
}
int main()
{
	read_print_name();

	return 0;
}