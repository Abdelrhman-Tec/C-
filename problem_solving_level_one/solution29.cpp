#include <iostream>
#include <cmath>
using namespace std;

int Power(int number, int x)
{
    int result = 1;

    for (int i = 1; i <= x; i++)
    {
        result = result * number;
        // 1 = 1 * 3 = 3;
        // 3 = 3 * 3 = 9;
        // 9 = 9 * 3 = 27;
        // 27 = 27 * 3 = 81;
    }
    return result;
};
int ReadNumber(string message)
{
    int number;
    cout << message;
    cin >> number;
    return number;
}

int main()
{
    int number = ReadNumber("Enter Number: ");
    for (int i = 2; i <= 4; i++)
    {
        cout << Power(number, i) << "  ";
    }
}