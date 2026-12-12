#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
    int Number;
    cout << Message;
    cin >> Number;
    return Number;
}

void PrintInvetedPattern(int Number)
{
    for (int i = Number; i > 0; i--)
    {

        for (int j = i; j > 0; j--)
        {
            cout << char(64 + i);
        }
        cout << "\n";
    }
}
int main()
{
    int Number = ReadNumber("Please Enter Number: ");
    PrintInvetedPattern(Number);
    return 0;
}