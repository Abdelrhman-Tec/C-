#include <iostream>
#include <cmath>
using namespace std;

float ReadPostiveNumber(string message)
{
    float number = 0;

    do
    {
        cout << message;
        cin >> number;

    } while (number <= 0);

    return number;
}

float CalculateServicesFeeAndSalesTax(float billValue)
{
    const float servicesFee = 10;
    const float salesTax = 16;
    float totalBillValue = billValue + servicesFee;
    return (salesTax * totalBillValue) / 100 + billValue + servicesFee;
}

float TotalBillAfterServiceAndTax(float TotalBill)
{
    TotalBill = TotalBill * 1.1;  // Add 10% service charge.
    TotalBill = TotalBill * 1.16; // Add 16% tax.

    return TotalBill; // Return the final bill amount.
}
int main()
{
    float billValue = ReadPostiveNumber("Please Enter Bill Value: ");
    cout << "===================================" << endl;
    cout << "Services Fee 10% " << endl;
    cout << "Sales Tax 16% " << endl;
    cout << "Bill Value: " << billValue << endl;
    cout << "===================================" << endl;
    float result = CalculateServicesFeeAndSalesTax(billValue);
    cout << "Total : " << result << endl;
}