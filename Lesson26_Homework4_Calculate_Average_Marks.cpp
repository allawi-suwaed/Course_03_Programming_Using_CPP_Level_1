#include <iostream>
using namespace std;
int main()
{
	short int Mark1, Mark2, Mark3, Avg;
	cout << "Please enter First Mark?" << endl;
	cin >> Mark1;
	cout << "Please enter Second Mark?" << endl;
	cin >> Mark2;
	cout << "Please enter Third Mark?" << endl;
	cin >> Mark3;
	Avg = (Mark1 + Mark2 + Mark3) / 3;
	cout << "Avg= " << Avg << endl;



	return 0;

}