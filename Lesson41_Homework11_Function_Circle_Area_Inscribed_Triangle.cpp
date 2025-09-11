#include<iostream>
using namespace std;
float circle_area_inscribed_in_an_isosceles_triangle(int a, int b, int c)
{
	float Area, P, T;
	const float PI = 3.14;
	P = (a + b + c) / 2;
	T = (a * b * c) / (4 * sqrt(P * (P - a) * (P - b) * (P - c)));
	T = T * T;
	Area = PI * T;
	return Area;
}
int main()
{
	int a, b, c;
	cout << "enter a:" << endl;
	cin >> a;

	cout << "enter b:" << endl;
	cin >> b;

	cout << "enter c:" << endl;
	cin >> c;

	cout << "The Area= " << circle_area_inscribed_in_an_isosceles_triangle(a, b, c);

	return 0;
}