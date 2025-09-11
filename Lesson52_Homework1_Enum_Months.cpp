#include<iostream>
using namespace std;

enum enMonth { January = 1, February = 2, March = 3, April = 4, May = 5, June = 6, July = 7, August = 8, September = 9, October = 10, November = 11, December = 12 };

void menu_months()
{
	cout << "********************\n";
	cout << "      MONTHS        \n";
	cout << "********************\n";
	cout << "(1) is January\n";
	cout << "(2) is February\n";
	cout << "(3) is March\n";
	cout << "(4) is April\n";
	cout << "(5) is May\n";
	cout << "(6) is June\n";
	cout << "(7) is July\n";
	cout << "(8) is August\n";
	cout << "(9) is September\n";
	cout << "(10) is October\n";
	cout << "(11) is November\n";
	cout << "(12) is December\n";
	cout << "********************\n";
}

enMonth read_month(enMonth &MONTH)
{
	int Mo;
	cin >> Mo;
	MONTH =(enMonth)Mo;
	return (MONTH);
}

string process_month(enMonth MONTH)
{
	switch (MONTH)
	{
	case enMonth::January:
			return "January";
			break;

	case enMonth::February:
		return "February";
		break;

	case enMonth::March:
		return "March";
		break;

	case enMonth::April:
		return "April";
		break;

	case enMonth::May:
		return "May";
		break;

	case enMonth::June:
		return "June";
		break;

	case enMonth::July:
		return"July";
		break;

	case enMonth::August:
		return "August";
		break;

	case enMonth::September:
		return "September";
		break;

	case enMonth::October:
		return "October";
		break;

	case enMonth::November:
		return "November";
		break;

	case enMonth::December:
		return "December";
		break;
	}

}

int main()
{
	enMonth MONTH;
	menu_months();
	cout<<process_month(read_month(MONTH));
}