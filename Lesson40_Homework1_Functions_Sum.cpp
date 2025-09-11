#include<iostream>
using namespace std;
void my_sum_procedure()
{
	int number1, number2;

	cout << "Please enter Number1?\n";
	cin >> number1;

	cout << "Please enter Number2?" << endl;
	cin >> number2;

	cout << "***************" << endl;

	cout << number1 + number2 << "\n";
}
int my_sum_function()
{
	int number1, number2;

	cout << "Please enter Number1?\n";
	cin >> number1;

	cout << "Please enter Number2?" << endl;
	cin >> number2;

	cout << "***************" << endl;

	return number1 + number2;
}
int main()
{

	my_sum_procedure();

	cout << my_sum_function() << endl;

	return 0;
}