#include <iostream>
#include <vector>

using namespace std;

int RandomNumber(int From, int To)
{
    int RandNumber = rand() % (To - From + 1) + From;
    return RandNumber;
}

int SumOfArray(int array[100])
{
    int sum = 0;
    for (int i = 0; i < sizeof(array) / sizeof(array[0]); i++)
    {
        sum += array[i];
    }
    return sum;
}
int main()
{
    srand((unsigned)time(nullptr));
    return 0;
}