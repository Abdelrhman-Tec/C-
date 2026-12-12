#include <iostream>
using namespace std;

int ReadNumber(string message)
{
    int number;
    cout << message;
    cin >> number;
    return number;
}
// Initial Temp  = 4
// Temp * 10 = 40


// Temp  = 3
// Temp * 10 = 30

// Temp  = 2
// Temp * 10 = 20

// Temp  = 1
// Temp * 10 = 10
void ReversedNumber(int Number)
{
    int Temp = 0;
    int FullNumber = 1;
    int Sum = 0;
    while (Number > 0)
    {
        // 4321 is Full Number :: 1234 Constant Convert 4321
        if (Number <= 0)
            break;
        Temp = Number % 10;   // Get Last Number
        Number = Number / 10; // Removing decimal digits
    }
    if (Temp <= 0)
    {

        cout << "The Number Must Be Greater Than Zero" << endl;
    }
    // else
    // {
    //     cout << "Result Sum Of Digits : " << Sum << endl;
    // }
}

int main()
{
    ReversedNumber(1234);
    return 0;
}