#include<iostream>
using namespace std;
int power_of_m(int number, int M)
{
	int result;
	result = pow(number, M);
	return result;
}
int main()
{
	int number, M;
	cout << "enter Number:" << endl;
	cin >> number;

	cout << "enter M:" << endl;
	cin >> M;

	cout << "result=" << power_of_m(number, M);

	return 0;
}