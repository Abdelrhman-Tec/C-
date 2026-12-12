#include <iostream>
using namespace std;

void Read2Number(int &num1, int &num2)
{
    cout << "Please Enter Number 1 : ";
    cin >> num1;
    cout << "Please Enter Number 2 : ";
    cin >> num2;
}

void Swap(int &num1, int &num2)
{
    int swap = num1;
    num1 = num2;
    num2 = swap;
}

void PrintResults(int num1, int num2)
{
    cout << "Number 1 : " << num1 << endl;
    cout << "Number 2 : " << num2 << endl;
}

int main()
{
    int num1, num2;
    Read2Number(num1, num2);
    Swap(num1, num2);
    PrintResults(num1, num2);
    return 0;
}