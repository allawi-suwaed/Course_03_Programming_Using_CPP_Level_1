#include <iostream>
using namespace std;
int main()
{
	float a, b, Area;
	const float PI = 3.14;
	cout << "Please enter a?" << endl;
	cin >> a;
	cout << "Please enter b?" << endl;
	cin >> b;
	Area = (PI * b * b / 4) * ((2 * a - b) / (2 * a + b)) ;
	cout << "Area=" << "(" << PI << "*" << b << "*" << b << "/4)" << " * " << "((2*" << a << "-" << b << ")/(2*" << a << "+" << b << "))= " << Area << endl;



	return 0;

}