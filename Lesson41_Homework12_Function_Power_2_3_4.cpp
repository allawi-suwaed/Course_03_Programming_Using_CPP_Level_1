#include<iostream>
using namespace std;
void power_of_2_3_4(int Num)
{
	int a, b, c;
	a = Num * Num;
	b = Num * Num * Num;
	c = Num * Num * Num * Num;
	cout << "a=" << a << endl;
	cout << "b=" << b << endl;
	cout << "c=" << c << endl;

}
int main()
{
	int Num;
	cout << "enter Number:" << endl;
	cin >> Num;
	power_of_2_3_4(Num);
	return 0;
}