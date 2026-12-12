#include <iostream>
#include <cmath>
using namespace std;

int ReadLoonAmount(string message)
{
    int loonAmount;
    cout << message;
    cin >> loonAmount;
    return loonAmount;
}

int ReadMonthlyPayment(string message)
{
    int monthlyPayment;
    cout << message;
    cin >> monthlyPayment;
    return monthlyPayment;
}
// solution 1
int TotalMonths(int loonAmount, int monthlyPayment)
{
    int monthlyCount = 0;

    do
    {
        loonAmount -= monthlyPayment;
        monthlyCount++;
    } while (loonAmount > 0);
    return monthlyCount;
}
// solution 2
// cell(loonAmount / monthlyPayment) return totalMonths

int main()
{

    int loonAmount = ReadLoonAmount("Please Enter Loon Amount ? ");
    int monthlyPayment = ReadMonthlyPayment("Please Enter Monthly Payment ? ");
    cout << TotalMonths(loonAmount, monthlyPayment) << endl;

    return 0;
}