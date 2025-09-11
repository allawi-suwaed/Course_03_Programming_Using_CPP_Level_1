#include <iostream>
using namespace std;
int main()
{
	short int Num1, Num2, Temp1;
	cout << "Please enter First Number?" << endl;
	cin >> Num1;
	cout << "Please enter Second Number?" << endl;
	cin >> Num2;
	cout << "First Number = " << Num1 << endl;
	cout << "Second Number = " << Num2 << endl;
	Temp1 = Num1;
	Num1 = Num2;
	Num2 = Temp1;
	cout << "********************\n";
	cout << "First Number = " << Num1 << endl;
	cout << "Second Number = " << Num2 << endl;



	return 0;

}