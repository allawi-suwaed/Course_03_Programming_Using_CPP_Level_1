#include <iostream>
using namespace std;
int main()
{
	float L, Area;
	const float PI = 3.14;
	cout << "Please enter L?" << endl;
	cin >> L;
	Area = (L * L) / (4 * PI);
	cout << "Area=" << "(" << L << " * " << L << ")/(4 * " << PI << ") = " << Area << endl;



	return 0;

}