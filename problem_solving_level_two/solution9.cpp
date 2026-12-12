#include <iostream>
using namespace std;

struct NumberData
{
    long long int Number;
    int Digit;
};

// Read Number
int ReadNumber(string Message)
{
    int Number;
    cout << Message;
    cin >> Number;
    return Number;
}

// Check Count Frequency
int ClaculateFrequencyDigit(int Digit, int Number)
{
    int Reminder = 0;
    int Frequency = 0;

    while (Number > 0)
    {
        Reminder = Number % 10; // Last Number : 4
        Number = Number / 10;   // Remove Decimal Number / 122222334

        if (Reminder == Digit)
            Frequency++;
    }
    return Frequency;
}

// Print All Digit And Frequency Count Time(s)
void PrintAllDigitFrequency(int Number)
{

    for (int i = 1; i <= 10; i++)
    {
        if (ClaculateFrequencyDigit(i, Number) != 0)
        {
            cout << "Digit " << i << " Frequency " << ClaculateFrequencyDigit(i, Number) << " Time(s)" << endl;
        }
    }
}

int main()
{

    int Number = ReadNumber("Please Enter Number : ");
    PrintAllDigitFrequency(Number);
}