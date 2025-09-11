#include<iostream>
using namespace std;
void swap_numbers(int &num1, int &num2)
{
	int temp;

	temp = num1;
	num1 = num2;
	num2 = temp;

	cout << num1 << endl;
	cout << num2 << endl;
}
int main()
{
	int num1, num2;

	cout << "enter number 1:" << endl;
	cin >> num1;

	cout << "enter number 2:" << endl;
	cin >> num2;

	swap_numbers(num1,num2);

	return 0;

}