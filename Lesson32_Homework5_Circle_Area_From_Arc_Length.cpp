#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float L, Area;
	cout << "enter number for L:\n";
	cin >> L;
	const float PI = 3.14;
	Area = (L * L) / (4 * PI);
	cout << "Area= " << floor(Area);

	return 0;



}