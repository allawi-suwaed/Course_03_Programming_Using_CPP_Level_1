#include<iostream>
using namespace std;
void read_mark(short &mark)
{
	cout << "enter your mark?" << endl;
	cin >> mark;
}
void process_print_result(short mark)
{
	if (mark >= 50)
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
	short mark;

	read_mark(mark);

	process_print_result(mark);
	
	return 0;
}