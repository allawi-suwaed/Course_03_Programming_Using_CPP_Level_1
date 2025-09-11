#include<iostream>
using namespace std;
int main()
{
	int total_sales;
	float percentage, total_commission;

	cout << "enter your Grade?" << endl;
	cin >> total_sales;

	if (total_sales >= 1000000)
	{
		percentage = 0.01;
		total_commission = percentage * total_sales;
		cout << "total commission= " << total_commission << endl;
	}
	else if (total_sales >= 500000)
	{
		percentage = 0.02;
		total_commission = percentage * total_sales;
		cout << "total commission= " << total_commission << endl;
	}
	else if (total_sales >= 100000)
	{
		percentage = 0.03;
		total_commission = percentage * total_sales;
		cout << "total commission= " << total_commission << endl;
	}
	else if (total_sales >= 50000)
	{
		percentage = 0.05;
		total_commission = percentage * total_sales;
		cout << "total commission= " << total_commission << endl;
	}
	else
	{
		percentage = 0.0;
		total_commission = percentage * total_sales;
		cout << "total commission= " << total_commission << endl;
	}

	return 0;
}