#include <iostream>
#include <cmath>
using namespace std;

float ReadTotalBill(string message)
{
    float totalBill;
    cout << message;
    cin >> totalBill;
    return totalBill;
}
float ReadCashPaid(string message)
{
    float cashPaid;
    cout << message;
    cin >> cashPaid;
    return cashPaid;
}
// Solution 1
int IsCashEnough(int &totalBill, int &cashPaid)
{
    if (totalBill == cashPaid)
    {
        return 0;
    }
    else if (cashPaid > totalBill)
    {
        return cashPaid - totalBill;
    }
    else
    {
        return -(totalBill - cashPaid);
    }
}

// Solution 2
float CalculateReminder(float &totalBill, float &cashPaid)
{
    return cashPaid - totalBill;
}


void PrintResult(int result)
{
    cout << result << endl;
}
int main()
{
    float totalBill = ReadTotalBill("Please Enter Total Bill : ");
    float cashPaid = ReadCashPaid("Please Enter Cash Paid : ");
    int result = CalculateReminder(totalBill, cashPaid);
    PrintResult(result);
}