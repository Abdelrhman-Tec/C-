#include <iostream>
using namespace std;

int ReadNumber(string message)
{
    int number;
    cout << message;
    cin >> number;
    return number;
}
int main()
{
    int N = 0;
    int R = 0;
    int C = 1;
    while (N != -99)
    {
        R += N;
        string message = "Please Enter Number " + to_string(C) + " : ";
        N = ReadNumber(message);
        C++;
    }
    cout << "Result : " << R << endl;
    C = 1;
    do
    {
        string message = "Please Enter Number " + to_string(C) + " : ";
        N = ReadNumber(message);
        if (N == -99)
        {
            break;
        }
        R += N;
        C++;
    } while (N != -99);
    cout << "Result : " << R << endl;
}