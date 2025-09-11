#include<iostream>
using namespace std;
void read_PIN(short &PIN)
{
	cout << "enter your PIN?" << endl;
	cin >> PIN;
}
void process_print_PIN(short PIN)
{
	short Balance = 7500;
	if (PIN == 1234)
	{
		cout << "your Balance is: " << Balance << endl;
	}
	else
	{
		cout << "Worng PIN!" << endl;
	}

}
int main()
{
	short PIN;

	read_PIN(PIN);
	process_print_PIN(PIN);

	return 0;
}