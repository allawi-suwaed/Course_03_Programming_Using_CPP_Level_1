#include<iostream>
using namespace std;
int main()
{
	float Grade[3];
	float average = 0;

	cout << "Please enter grade 1?" << endl;
	cin >> Grade[0];
	
	cout << "Please enter grade 2?" << endl;
	cin >> Grade[1];

	cout << "Please enter grade 3?" << endl;
	cin >> Grade[2];

	cout << "********************" << endl;

	average = (Grade[0] + Grade[1] + Grade[2]) / 3;

	cout << "The average og grades is " << average << endl;

	return 0;
}