#include<iostream>
using namespace std;
float circle_area_along_the_circumference(int L)
{
	float Area;
	const float PI = 3.14;
	Area = pow(L, 2) / (4 * PI);
	return Area;
}
int main()
{
	int L;
	cout << "enter L:" << endl;
	cin >> L;

	cout << "The Area= " << circle_area_along_the_circumference(L);
	return 0;
}