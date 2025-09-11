#include<iostream>
using namespace std;
int main()
{
	short First_Number, Second_Number;

	cout << "Please enter the First Number?\n";
	cin >> First_Number;
	cout << "Please enter the Second Number?\n";
	cin >> Second_Number;

	cout << First_Number << " = " << Second_Number << " is " << (First_Number == Second_Number) << endl;
	cout << First_Number << " != " << Second_Number << " is " << (First_Number != Second_Number) << endl;
	cout << First_Number << " > " << Second_Number << " is " << (First_Number > Second_Number) << endl;
	cout << First_Number << " < " << Second_Number << " is " << (First_Number < Second_Number) << endl;
	cout << First_Number << " >= " << Second_Number << " is " << (First_Number >= Second_Number) << endl;
	cout << First_Number << " <= " << Second_Number << " is " << (First_Number <= Second_Number) << endl;

	return 0;




}

