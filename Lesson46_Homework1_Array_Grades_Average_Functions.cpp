#include<iostream>
using namespace std;
void read_array_data(float grade[3])
{
	cout << "Please enter grade 1?" << endl;
	cin >> grade[0];

	cout << "Please enter grade 2?" << endl;
	cin >> grade[1];

	cout << "Please enter grade 3?" << endl;
	cin >> grade[2];
}

float calculator_array_data(float grade[3])
{
	return (grade[0] + grade[1] + grade[2]) / 3;
}

int main()
{
	float grade[3];

	read_array_data(grade);

	cout << "The average of grades is " << calculator_array_data(grade) << endl;

	return 0;
}