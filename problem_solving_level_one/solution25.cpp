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

void PrintNumbersReverseForLoop(int N)
{
    for (int i = N + 1; i > 0; i--)
    {
        cout << i << endl;
    }
}

void PrintNumbersReverseWhileLoop(int N)
{
    int i = N + 1;
    while (i > 0)
    {
        cout << i << endl;
        i--;
    }
}

void PrintNumbersReverseDoWhileLoop(int N)
{
    int i = N + 1;
    do
    {
        cout << i << endl;
        i--;
    } while (i > 0);
}

int main()
{
    int N = ReadNumber("Enter Number: ");
    cout << "\n--------- For Loop ---------";
    PrintNumbersReverseForLoop(N);
    cout << "\n--------- While Loop ---------";
    PrintNumbersReverseWhileLoop(N);
    cout << "\n--------- Do While Loop ---------";
    PrintNumbersReverseDoWhileLoop(N);
}