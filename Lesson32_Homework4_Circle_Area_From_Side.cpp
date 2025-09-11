#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float A, Area;
	cout << "Enter number for A;\n";
	cin >> A;
	const float PI = 3.14;
	Area = (PI*(A * A)) / 4;
	cout << "Area= " << ceil(Area);

	return 0;



}