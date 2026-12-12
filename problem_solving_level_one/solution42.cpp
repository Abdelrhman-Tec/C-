#include <iostream>
#include <cmath>
using namespace std;

string ReadPinCode(string message)
{
    string pinCode;
    cout << message;
    cin >> pinCode;
    return pinCode;
}

bool LoginWithAtm()
{
    string pinCode;
    int attempts = 0;
    do
    {
        pinCode = ReadPinCode("Please Enter Pin Code? ");
        if (pinCode == "1234")
        {
            return 1;
        }
        else
        {
            attempts++;
            cout << attempts << endl;
        }
        if (attempts >= 3)
        {
            cout << "\033[31m";
            cout << "Your account is locked!" << endl;
            break;
        }
    } while (pinCode != "1234");
    return 0;
}
int main()
{

    if (LoginWithAtm())
    {
        cout << "\033[32m";
        cout << "your account balance is " << 7500 << endl;
    }
    else
    {
        cout << "\033[31m";
        cout << "worng " << endl;
    }
    return 0;
}