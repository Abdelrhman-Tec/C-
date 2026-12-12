#include <iostream>
using namespace std;

/*
 */
int ReadNumber(string message)
{
    int number;
    cout << message;
    cin >> number;
    return number;
}

/*
نعمل متغير يخزن الرقم المعكوس
نجيب اخر رقم في لفة الاولي ونخزنه في المتغير ال انشأنه
في لفة الاولي نضرف المتغير الجديد في ١٠
Last Number = 4
ReverseNumber = LastNumber
ReverseNumber = ReverseNumber * 10
ReverseNumber = 40

الفة التانية
Last Number = 3
ReverseNumber[40] += LastNumber[3] = 43
ReverseNumber[43] = ReverseNumber[43] * 10
ReverseNumber = 430

الفة الثالثة
Last Number = 2
ReverseNumber[430] += LastNumber[2] = 432
ReverseNumber[432] = ReverseNumber[432] * 10
ReverseNumber = 4320

لفة الرابعة
الفة الثالثة
Last Number = 1
ReverseNumber[4320] += LastNumber[1] = 4321
ReverseNumber[4321] = ReverseNumber[4321] * 10
Number == 0 return ;
ReverseNumber = 4321

*/
void ReversedNumber(int Number)
{
    int Temp = 0;
    int FullReversedNumber = 0;
    while (Number > 0)
    {
        // Example: 1234
        Temp = Number % 10; // Last Number 4
        FullReversedNumber += Temp;
        Number = Number / 10; // Remove Decimal Digit 123
        if (Number != 0)
        {
            FullReversedNumber *= 10;
        }
    }

    cout << FullReversedNumber << endl;
}

int main()
{
    int Number = ReadNumber("Plese Enter Number : ");
    ReversedNumber(Number);
    return 0;
}