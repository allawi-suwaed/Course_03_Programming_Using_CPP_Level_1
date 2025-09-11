#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	short int Num, a, b, c;
	cout << "enter number:\n";
	cin >> Num;
	a = Num * Num;
	b = Num * Num * Num;
	c = Num * Num * Num * Num;
	cout << "a= " << Num << "* " << Num << "= " << round(c) << endl;
	cout << "b= " << Num << "* " << Num << "* " << Num << "= " << round(b) << endl;
	cout << "c= " << Num << "* " << Num << "* " << Num << "* " << Num << "= " << round(c) << endl;


	return 0;


}