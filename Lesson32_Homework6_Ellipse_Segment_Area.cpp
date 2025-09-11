#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float a, b, Area;
	cout << "enter number for a:\n";
	cin >> a;
	cout << "enter number for b:\n";
	cin >> b;
	const float PI = 3.14;
	Area = (PI * b * b / 4) * ((2 * a - b) / (2 * a + b));
	cout << "Area= " << floor(Area);

	return 0;



}