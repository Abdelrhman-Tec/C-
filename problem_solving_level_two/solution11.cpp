#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
    int Number;
    cout << Message;
    cin >> Number;
    return Number;
}

int ReversedNumber(int Number)
{
    int Reminder = 0;
    int ReversedNumber = 0;

    while (Number > 0)
    {
        Reminder = Number % 10;     // Last Number : 4
        ReversedNumber += Reminder; // Reversed Number 4
        Number = Number / 10;       // Remove Decimal Number / 123.4
        if (Number != 0)
        {
            ReversedNumber = ReversedNumber * 10;
        }
    }
    return ReversedNumber;
}

bool CheckPalindromeNumber(int &Number)
{
    int Reverse = ReversedNumber(Number);

    if (Number != Reverse)
    {
        return false;
    }
    else
    {
        return true;
    }
}

void PrintResult(bool CheckPalindromeNumber)
{
    if (CheckPalindromeNumber == false)
    {
        cout << "No, it is NOT a Palindrome number." << endl;
    }
    else
    {
        cout << "Yes, it is a Palindrome number." << endl;
    }
}

int main()
{
    int Number = ReadNumber("Please Enter Number : ");
    PrintResult(CheckPalindromeNumber(Number));
    return 0;
}