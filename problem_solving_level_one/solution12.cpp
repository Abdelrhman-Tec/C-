#include <iostream>
using namespace std;

void ReadTwoNumber(int &num1, int &num2, int &num3)
{
    cout << "Please Enter Number 1 : ";
    cin >> num1;
    cout << "Please Enter Number 2 : ";
    cin >> num2;
    cout << "Please Enter Number 3 : ";
    cin >> num3;
}

int CheckMaxNumber(int num1, int num2, int num3)
{
    int maxNumber = num1;
    if (num3 > maxNumber)
    {
        maxNumber = num3;
    }
    else if (num2 > maxNumber)
    {
        maxNumber = num2;
    }
    return maxNumber;
}

void PrintMaxNumber(int maxNumber)
{
    cout << "\n Max Number : " << maxNumber;
}

int main()
{
    int num1, num2, num3;
    ReadTwoNumber(num1, num2, num3);
    int maxNumber = CheckMaxNumber(num1, num2, num3);
    PrintMaxNumber(maxNumber);
    return 0;
}