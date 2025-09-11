#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float D, Area;
	cout << "enter number for D:\n";
	cin >> D;
	const float PI = 3.14;
	Area = (PI * (D * D)) / 4;
	cout << "Area= " << ceil(Area) << endl;


	return 0;





}