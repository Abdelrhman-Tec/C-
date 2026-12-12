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

int Power(int number, int x)
{
    int result = 1;

    for (int i = 1; i <= x; i++)
    {
        result = result * number;
    }
    return result;
};

int ReadPower(string message)
{
    int p;
    cout << message;
    cin >> p;
    return p;
}

void PrintResult(int result)
{
    cout << "Result : " << result << endl;
}

int main()
{
    int Number = ReadNumber("Enter Number : ");
    int p = ReadPower("Enter Power: ");
    int result = Power(Number, p);
    PrintResult(result);
}