#include <iostream>
#include <cmath>
using namespace std;

enum NumberEnum
{
    Prime,
    NotPrime
};

int ReadPostiveNumber(string message)
{
    int number = 0;

    do
    {
        cout << message;
        cin >> number;

    } while (number <= 0 || number == 1);

    return number;
}

NumberEnum CheckNumber(int &number)
{

    for (int i = 2; i <= sqrt(number); i++)
    {
        if (number % i == 0)
            return NotPrime;
    }
    return Prime;
}

void PrintResult(NumberEnum numberEnum)
{
    if (numberEnum == Prime)
    {
        cout << "is Prime Number" << endl;
    }
    else
    {
        cout << "is Not Prime Number" << endl;
    }
}
int main()
{
    int number = ReadPostiveNumber("Enter Number : ");
    NumberEnum status = CheckNumber(number);
    PrintResult(status);
}