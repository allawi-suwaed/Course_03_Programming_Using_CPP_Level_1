#include<iostream>
#include<string>
using namespace std;
int main()
{
	string st1 = "43.22";

	double num_double = stod(st1);

	float num_float = stof(st1);

	int num_int = stoi(st1);

	cout << "num double=" << num_double << endl;

	cout << "num float=" << num_float << endl;

	cout << "num int=" << num_int << endl;

	return 0;

}