#include <iostream>
using namespace std;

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

void GetLastNumber(int Number)
{
    int Reminder = 0;
    while (Number > 0)
    {
        Reminder = Number % 10; // Last Number : 4
        Number = Number / 10;   // Remove Decimal Number / 123.4
        cout << Reminder << endl;
    }
}
// Input FullNumber = 12345
int main()
{
    int Number = ReversedNumber(123456789);
    GetLastNumber(Number);
    return 0;
}