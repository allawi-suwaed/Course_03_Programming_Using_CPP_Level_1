#include<iostream>
using namespace std;
enum Status { Single=1, Married=2 };
enum Gender { Male=1, Famle=2 };
enum Color { Red=1, Blue=2, White=3 };

int main()
{
	Status My_Status;
	Gender My_Gender;
	Color My_Favorite_color;

	My_Gender = Gender::Male;
	My_Status = Status::Single;
	My_Favorite_color = Color::White;
	cout << "***************\n";

	cout << "Name: Ali Suwaed" << endl;
	cout << "Age: 19\n";
	cout << "City: Baghdad\n";
	cout << "Country: Iraq\n";
	cout << "Street Name: Karada\n";
	cout << "Street Number: 10\n";
	cout << "Home Number: 12\n";
	cout << "Email: contact@ali-suwaed.com\n";
	cout << "Phone Number: +9647733996222\n";
	cout << "User Telegram: @allawi_suwaed\n";
	cout << "Monthly Salary: 2000$\n";
	cout << "Yearly Salary: 24000$\n";
	cout << "Gender: " << My_Gender << "\n";
	cout << "Status: " << My_Status << "\n";
	cout << "My Favorite color: " << My_Favorite_color << endl;

	cout << "***************\n";


	return 0;

}