#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float a, b, c, P, T, Area;
	cout << "enter number for a:\n";
	cin >> a;
	cout << "enter number for b:\n";
	cin >> b;
	cout << "enter number for c:\n";
	cin >> c;
	const float PI = 3.14;
	P = (a + b + c) / 2;
	T = (a * b * c) / (4 * sqrt(P*(P - a) * (P - b) * (P - c)));
	T = T * T;
	Area = PI * T;
	cout << "Area= " << round(Area);

	return 0;



}