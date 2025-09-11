#include<iostream>
#include<math.h>
using namespace std;
float rectangle_area_through_diagonal_and_side_area(int a, int d)
{
	float Area;
	Area = a *(sqrt(d*d-a*a));
	return Area;
}
int main()
{
	int a, d;
	cout << "enter a:" << endl;
	cin >> a;

	cout << "enter d:" << endl;
	cin >> d;

	cout << "The Area= " << rectangle_area_through_diagonal_and_side_area(a, d);

	return 0;
}