#include<iostream>
using namespace std;
float circle_area_through_diameter(int D)
{
	float Area;
	const float PI = 3.14;
	Area = (PI * pow(D, 2))/4;
	return Area;
}
int main()
{
	int D;
	cout << "enter D:" << endl;
	cin >> D;

	cout << "The Area= " << circle_area_through_diameter(D);

	return 0;
}