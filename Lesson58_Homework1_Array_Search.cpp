#include<iostream>
using namespace std;
int main()
{
	int arr[10] = { 10,20,44,55,33,22,99,88,99,100 }, i, searchfor = 20;

	for (i = 0; i <= 10; i++)
	{
		cout << "We are at iteration " << i + 1 << endl;
		if (arr[i] == searchfor)
		{
			cout << searchfor << " found at postion " << i << endl << endl;
			break;
		}
	}
	return 0;
}