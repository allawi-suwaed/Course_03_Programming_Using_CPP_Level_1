#include <iostream>
using namespace std;
int main()
{
	int a, b, c, Num;
	cout << "Please enter Number?" << endl;
	cin >> Num;
	a = Num * Num;
	b = Num * Num * Num;
	c = Num * Num * Num * Num;
	cout << "a= " << Num << " * " << Num << " = " << a << endl;
	cout << "b= " << Num << " * " << Num << " * " << Num << " = " << b << endl;
	cout << "c= " << Num << " * " << Num << " * " << Num << " * " << Num << " = " << c << endl;



	return 0;

}