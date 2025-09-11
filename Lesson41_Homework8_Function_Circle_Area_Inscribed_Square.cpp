#include<iostream>
using namespace std;
float circle_area_inscribed_in_a_square(int A)
{
	float Area;
	const float PI = 3.14;
	Area = (PI * pow(A, 2))/4;
	return Area;
}
int main()
{
	int A;
	cout << "enter A:" << endl;
	cin >> A;

	cout << "The Area= " << circle_area_inscribed_in_a_square(A);

	return 0;
}