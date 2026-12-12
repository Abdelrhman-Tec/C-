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

bool CheckPrimeNumber(int &number)
{
    for (int i = 2; i <= sqrt(number); i++)
    {
        if (number % i == 0)
        {
            return false;
        }
    }
    return true;
}

void PrintPrimeNumbers(int number)
{
    for (int i = 1; i <= number; i++)
    {
        if (CheckPrimeNumber(i) == true)
        {
            cout << i << endl;
        }
    }
}
int main()
{
    int number = ReadNumber("Please Enter Number : ");
    PrintPrimeNumbers(number);
    return 0;
}