#include<iostream>
using namespace std;
void read_marks(short &mark1, short &mark2, short &mark3)
{
	cout << "enter mark 1?" << endl;
	cin >> mark1;
	cout << "enter mark 2?" << endl;
	cin >> mark2;
	cout << "enter mark 3?" << endl;
	cin >> mark3;
}
void process_print_average(short mark1, short mark2, short mark3)
{
	float average;
	average = (mark1 + mark2 + mark3) / 3;
	cout << "your average is " << average << endl;
	if (average >= 50)
	{
		cout << "you pass" << endl;
	}
	else
	{
		cout << "you fail" << endl;
	}
	
}
int main()
{
	short mark1, mark2, mark3;

	read_marks(mark1, mark2, mark3);
	process_print_average(mark1, mark2, mark3);
	

	return 0;

}