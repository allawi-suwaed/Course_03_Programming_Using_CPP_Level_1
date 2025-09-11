#include<iostream>
using namespace std;
int rectangle_area(int a,int b)
{
	int Area;
	Area = a * b;
	return Area;
}
int main()
{
	int a, b;
	cout << "enter a:" << endl;
	cin >> a;

	cout << "enter n:" << endl;
	cin >> b;
	
	cout <<"The Area= "<< rectangle_area(a, b);

	return 0;
}