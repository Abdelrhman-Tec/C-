#include <iostream>
using namespace std;

int ReadTotalSales(string message)
{
    int totalSales;
    cout << message;
    cin >> totalSales;

    return totalSales;
}

float CheckTotalSales(int totalSales)
{
    if (totalSales >= 1000000)
    {
        return 0.01;
    }
    else if (totalSales >= 500000)
    {
        return 0.02;
    }
    else if (totalSales >= 100000)
    {
        return 0.03;
    }
    else if (totalSales >= 50000)
    {
        return 0.05;
    }
    else
    {
        return 0;
    }
}

float CalculatePercentage(float totalSales, float percentage)
{
    return totalSales * percentage;
}

void PrintResult(float result)
{
    cout << "Result: " << result << endl;
}

int main()
{
    int totalSales = ReadTotalSales("Enter Total Sales: ");
    float percentage = CheckTotalSales(totalSales);
    float result = CalculatePercentage(totalSales, percentage);
    PrintResult(result);
}