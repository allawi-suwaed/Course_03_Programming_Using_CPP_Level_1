#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s1_name, s2_number, s3_number, s4;
	int result;

	cout << "please enter string1?" << endl;
	getline(cin, s1_name);

	cout << "please enter string2?" << endl;
	cin >> s2_number;

	cout << "please enter string3?" << endl;
	cin >> s3_number;

	cout << "***************" << endl;

	cout << "the length of string1 is " << s1_name.length() << endl;
	cout << "characters at 0,2,4,7 are: " << s1_name[0] << " " << s1_name[2] << " " << s1_name[4] << " " << s1_name[7] << " " << endl;
	s4 = s2_number + s3_number;
	cout << "concatenating string2 and string3 = " << s4 << endl;
	result = stoi(s2_number) * stoi(s3_number);
	cout << s2_number << " * " << s3_number << " = " << result;


	return 0;


}