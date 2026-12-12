#include <iostream>
using namespace std;

const int PennyCurrency = 1;
const int NickelCurrency = 5;
const int DimeCurrency = 10;
const int QuarterCurrency = 25;
const int DollarCurrency = 100;

void ReadData(int &Penny, int &Nickel, int &Dime, int &Quarter, int &Dollar)
{
    cout << "Enter Penny: ";
    cin >> Penny;
    cout << "Enter Nickel: ";
    cin >> Nickel;
    cout << "Enter Dime: ";
    cin >> Dime;
    cout << "Enter Quarter: ";
    cin >> Quarter;
    cout << "Enter Dollar: ";
    cin >> Dollar;
};

int CalculateTotalPenniesCurrency(int Penny, int Nickel, int Dime, int Quarter, int Dollar)
{
    int totalPennies =
        (PennyCurrency * Penny) +
        (NickelCurrency * Nickel) +
        (DimeCurrency * Dime) +
        (QuarterCurrency * Quarter) +
        (DollarCurrency * Dollar);
    return totalPennies;
}

float CalculateTotalDollarsCurrency(float TotalPennies)
{
    return TotalPennies / DollarCurrency;
}

void PrintResult(int Penny, int Nickel, int Dime, int Quarter, int Dollar)
{
    float totalPennies = CalculateTotalPenniesCurrency(Penny, Nickel, Dime, Quarter, Dollar);
    float totalDollars = CalculateTotalDollarsCurrency(totalPennies);
    cout << "Total Pennies " << totalPennies << endl;
    cout << "Total Dollars " << totalDollars << endl;
}
int main()
{
    int Penny, Nickel, Dime, Quarter, Dollar;
    ReadData(Penny, Nickel, Dime, Quarter, Dollar);
    PrintResult(Penny, Nickel, Dime, Quarter, Dollar);
}