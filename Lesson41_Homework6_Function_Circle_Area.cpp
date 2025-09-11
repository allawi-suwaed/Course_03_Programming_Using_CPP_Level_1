#include<iostream>
using namespace std;
float circle_area(int r)
{
	float Area;
	const float PI = 3.14;
	Area = PI * pow(r,2);
	return Area;
}
int main()
{
	int r;
	cout << "enter r:" << endl;
	cin >> r;

	cout << "The Area= " << circle_area(r);

	return 0;
}