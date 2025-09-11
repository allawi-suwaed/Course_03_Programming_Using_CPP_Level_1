#include <iostream>
using namespace std;
int main()
{
	short int Number1, Number2, Number3;
	cout << "Please enter first number?" << endl;
	cin >> Number1;
	cout << "Please enter second number?\n";
	cin >> Number2;
	cout << "Please enter third number?\n";
	cin >> Number3;
	cout << endl;
	cout << Number1 << "+" << endl;
	cout << Number2 << "+" << endl;
	cout << Number3 << endl;
	cout << "__________________" << endl;
	cout << "Total= " << Number1 + Number2 + Number3;

	return 0;
}