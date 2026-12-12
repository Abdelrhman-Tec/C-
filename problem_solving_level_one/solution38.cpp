#include <iostream>
#include <cmath>
using namespace std;

float ReadNumberOfHours(string message)
{
    float hours;
    cout << message;
    cin >> hours;
    return hours;
}

float CaluclateDaysFromHours(int hours)
{
    return (float)hours / 24;
}

float CaluclateWeeksFromHours(int hours)
{
    return (float)hours / (7 * 24);
}

void PrintResults(int hours)
{
    float days = CaluclateDaysFromHours(hours);
    float weeks = CaluclateWeeksFromHours(hours);
    cout << "===================================" << endl;
    cout << "Weeks : " << weeks << endl;
    cout << "Days : " << days << endl;
    cout << "===================================" << endl;
}

int main()
{
    float hours = ReadNumberOfHours("Please Enter Hours : ");
    PrintResults(hours);
}