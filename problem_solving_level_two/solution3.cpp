#include <iostream>
#include <cmath>
using namespace std;

int ReadNumber(string message)
{
    int number;
    cout << message;
    cin >> number;
    return number;
}

enum NumberType

{

    Perfect,
    NotPerfect
};

NumberType CheckPerfectNumber(int number)
{
    int sum = 0;
    for (int i = 1; i <= sqrt(number); i++)
    {

        if (number % i == 0)
        {
            sum += i;
        }
    }

    if (sum == number)

        return NumberType::Perfect;
    else
        return NumberType::NotPerfect;
}

void PrintResult(NumberType type, int number)
{
    if (NumberType::Perfect == type)
    {
        cout << number << ": Is Perfect Number" << endl;
    }
    else
    {
        cout << number << ": Is Not Perfect Number" << endl;
    }
}


int main()
{
    int number = ReadNumber("Please Enter Number : ");
    NumberType type = CheckPerfectNumber(number);
    PrintResult(type, number);
    return 0;
}