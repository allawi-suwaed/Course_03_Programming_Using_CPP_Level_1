#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float r, Area;
	cout << "enter number for r:\n";
	cin >> r;
	const float PI = 3.14;
	Area = PI * (r * r);
	cout << "Area= \n" << ceil(Area);


	return 0;

}