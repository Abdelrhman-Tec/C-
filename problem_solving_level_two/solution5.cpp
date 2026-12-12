#include <iostream>
using namespace std;

// Name Problem Reversed Number
// Example : 1 2 3 4 : 4 3 2 1

// Steps
// 1- While Loop On The Number
// 2- Get The Last Number
// 3- Print The Last Number
// 4- Reminder = 123
// 5- Reminder = 12
// 6- Reminder = 1

int ReadNumber(string message)
{
	int number;
	cout << message;
	cin >> number;
	return number;
}

void ReversedNumber(int Number)
{
	int Temp = 0;

	while (Number > 0)
	{
		Temp = Number % 10;	  // Last Number
		Number = Number / 10; // FullNumber = FullNumber / 10 = 123
		cout << Temp << endl; // 4
							  // Temp = 123 % 10 = 3
							  // Temp = 12 % 10 = 2
							  // Temp = 1 % 10 = 1
	}
}

int main()
{
	int Number = 4321;
	ReversedNumber(Number);
}
