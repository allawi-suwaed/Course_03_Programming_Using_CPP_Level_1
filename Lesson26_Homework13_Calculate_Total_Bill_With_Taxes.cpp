#include <iostream>
using namespace std;
int main()
{
	float Bill_Value, Total_Bill;
	cout << "Please enter Bill Value?" << endl;
	cin >> Bill_Value;
	Total_Bill = Bill_Value * 1.1;
	Total_Bill = Total_Bill * 1.16;
	cout << "Total Bill= " << Total_Bill << "\n";



	return 0;

}