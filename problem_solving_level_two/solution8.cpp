#include <iostream>
using namespace std;

struct NumberData
{
    long long int Number;
    int Digit;
    int Reminder = 0;
    int Frequency = 0;
};

int ReadNumber(NumberData data)
{
    cout << "Enter Number : ";
    cin >> data.Number;
    return data.Number;
};
int ReadDigit(NumberData data)
{
    cout << "Enter Digit : ";
    cin >> data.Digit;
    return data.Digit;
}

int ClaculateFrequencyDigit(NumberData data)
{

    while (data.Number > 0)
    {
        data.Reminder = data.Number % 10; // Last Number : 4
        data.Number = data.Number / 10;   // Remove Decimal Number / 122222334

        if (data.Reminder == data.Digit)
            data.Frequency++;
    }
    return data.Frequency;
}

void PrintFrequencyDigitResult(int Result, NumberData data)
{
    cout << "Number " << data.Digit << " Frequency " << Result << " Digit" << endl;
}


void ProccessCaluclate()
{
    NumberData data = NumberData();
    data.Number = ReadNumber(data);
    data.Digit = ReadDigit(data);
    int Result = ClaculateFrequencyDigit(data);
    PrintFrequencyDigitResult(Result, data);
}

int main()
{
    ProccessCaluclate();
    return 0;
}
