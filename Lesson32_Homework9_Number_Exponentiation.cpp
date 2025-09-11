#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	short int Num, M, Result;
	cout << "enter number:\n";
	cin >> Num;
	cout << "enter number for M:\n";
	cin >> M;
	Result = round(pow(Num, M));
	cout << "Result= " << Num << "^" << M << " = " << Result;

	return 0;



}