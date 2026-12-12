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

int SumOfNumbers(int N)
{
    int result = 0;

    for (int i = 0; i <= N; i++)
    {
        if (i % 2 == 0)
        {
            result += i;
        }
    }
    return result;
}
int main()
{
    int Number = ReadNumber("Enter Number: ");
    int result = SumOfNumbers(Number);
    cout << "Sum : " << result << endl;
}