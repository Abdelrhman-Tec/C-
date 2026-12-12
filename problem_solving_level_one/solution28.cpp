#include <iostream>
#include <cmath>
using namespace std;
// 5 * 4 * 3 * 2 * 1
/*

*/
int ReadNumber(string message)
{
    int number;
    cout << message;
    cin >> number;
    return number;
}

void Factorial(int Number)
{
    int Result = 1;
    for (int i = 1; i <= Number; i++)
    {
        Result = Result * i;
    }
    cout << Result << endl;
}

int main()
{
    int Number = ReadNumber("Enter Number : ");
    Factorial(Number);
}