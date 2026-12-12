#include <iostream>
#include <cmath>
using namespace std;

enum AgeStatus
{
    Valid,
    Invalid,
};

int ReadAge(string Message)
{
    int Age;
    cout << Message;
    cin >> Age;
    return Age;
}

AgeStatus ValidateAge(int Age)
{
    if (Age >= 18 && Age <= 45)
        return AgeStatus::Valid;
    else
        return AgeStatus::Invalid;
}

void PrintResult(AgeStatus status)
{
    if (status == AgeStatus::Valid)
        cout << "VALID" << endl;
    else
        cout << "INVALID" << endl;
}

int main()
{
    AgeStatus status;
    do
    {
        int Age = ReadAge("Enter Age : ");
        status = ValidateAge(Age);
        PrintResult(status);
    } while (status == AgeStatus::Invalid);
}