#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int RandomNumber(int From, int To)
{
    int RandNumber = rand() % (From - To + 1) + From;
    return RandNumber;
}

int main()
{
    srand((unsigned)time(nullptr));
    cout << RandomNumber(10, 20) << endl; 
    return 0;
}