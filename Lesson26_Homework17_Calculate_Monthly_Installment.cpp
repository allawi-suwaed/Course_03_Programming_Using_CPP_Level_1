#include <iostream>
using namespace std;
int main()
{
	int Loan_Amount, How_Many_Months, Monthly_Installment;
	cout << "Please enter Loan Amount?" << endl;
	cin >> Loan_Amount;
	cout << "Please enter How Many Months?" << endl;
	cin >> How_Many_Months;
	Monthly_Installment = Loan_Amount / How_Many_Months;
	cout << "Monthly Installment= " << Monthly_Installment << " Dollar in Month\n";



	return 0;

}