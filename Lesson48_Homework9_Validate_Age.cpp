#include<iostream>
using namespace std;
void read_age(short &age)
{
	cout << "enter your age?" << endl;
	cin >> age;
}
short process_age(short age,short &result)
{
	result = age >= 18 && age <= 45;
	return (result);
}

void process_print_result(short result)
{
	if (result == true)
	{
		cout << "valid age" << endl;
	}
	else
	{
		cout << "invalid age" << endl;
	}
}

int main()
{
	short age, result;
	read_age(age);
	process_age(age,result);
	process_print_result(result);
	

	return 0;
}
