#include <iostream>
using namespace std;
int main()
{
	float A, Area;
	const float PI = 3.14;
	cout << "Please enter A?" << endl;
	cin >> A;
	Area = (PI * (A * A)) / 4;
	cout << "Area=" << "(" << PI << " * (" << A << " * " << A << "))/4" << " = " << Area << endl;



	return 0;

}