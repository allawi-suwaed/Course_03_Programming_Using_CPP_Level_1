#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float a, d, Area;
	cout << "Enter number for a:\n";
	cin >> a;
	cout << "Enter number for d:\n";
	cin >> d;
	Area = (a * (sqrt(pow(d, 2) - pow(a, 2))));
	cout << "Area= " << Area << endl;

	return 0;




}
