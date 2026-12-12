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

void PrintNumbersForLoop(int N)
{
    for (int i = 0; i <= N; i++)
    {
        cout << i << endl;
    }
}

void PrintNumbersWhileLoop(int N)
{
    int i = 0;
    while (i <= N)
    {
        cout << i << endl;
        i++;
    }
}

void PrintNumbersDoWhileLoop(int N)
{
    int i = 0;
    do
    {
        cout << i << endl;
        i++;
    } while (i <= N);
}

int main()
{
    int N = ReadNumber("Enter Number: ");
    cout << "\n--------- For Loop ---------";
    PrintNumbersForLoop(N);
    cout << "\n--------- While Loop ---------";
    PrintNumbersWhileLoop(N);
    cout << "\n--------- Do While Loop ---------";
    PrintNumbersDoWhileLoop(N);
}