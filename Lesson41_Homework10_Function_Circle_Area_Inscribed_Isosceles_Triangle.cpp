#include<iostream>
using namespace std;
float circle_area_inscribed_in_an_isosceles_triangle(int a, int b)
{
	float Area;
	const float PI = 3.14;
	Area = (PI * pow(b, 2) / 4) * (2 * a - b) / (2 * a + b);
	return Area;
}
int main()
{
	int a, b;
	cout << "enter a:" << endl;
	cin >> a;

	cout << "enter b:" << endl;
	cin >> b;

	cout << "The Area= " << circle_area_inscribed_in_an_isosceles_triangle(a, b);

	return 0;
}