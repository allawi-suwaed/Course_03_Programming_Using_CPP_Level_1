#include <iostream>
using namespace std;
int main()
{
	int Loan_Amount, Monthly_Installment, Total_Months;
	cout << "Please enter Loan Amount?" << endl;
	cin >> Loan_Amount;
	cout << "Please enter Monthly Installment?" << endl;
	cin >> Monthly_Installment;
	Total_Months = Loan_Amount / Monthly_Installment;
	cout << "Total Months= " << Total_Months << " Months\n";



	return 0;

}