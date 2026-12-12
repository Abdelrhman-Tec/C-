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

bool IsPerfectNumber(int number)
{
    int sum = 0;
    for (int i = 1; i <= number; i++)
    {

        if (number % i == 0)
        {
            if (number == i)
                continue;

            sum += i;
        }
    }
    return sum == number;
}

int main()
{
    int number = ReadNumber("Please Enter Number : ");
    for (int i = 1; i <= number; i++)
    {
        if (IsPerfectNumber(i))
            cout << i << endl;
    }
    return 0;
}