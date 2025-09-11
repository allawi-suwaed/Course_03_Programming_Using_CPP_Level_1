#include<iostream>
#include<string>
using namespace std;
int main()
{
	float N3 = 55.23;

	string str1;

	str1 = to_string(N3);
//#1
	int num_int = int(N3);
//#2
	num_int = N3;
//#3
	num_int = int(N3);

	cout << "num string=" << str1 << endl;

	cout << "num int=" << num_int << endl;

	return 0;
}