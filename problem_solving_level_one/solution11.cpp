#include <iostream>
using namespace std;

enum StudentStatus
{
    Passed,
    Failed
};

StudentStatus CheckStudentStatus(float averrage)
{
    if (averrage >= 50)
    {
        return Passed;
    }
    else
    {
        return Failed;
    }
}

void ReadNumbers(int &mark1, int &mark2, int &mark3)
{
    cout << "Enter Mark 1 : ";
    cin >> mark1;
    cout << "Enter Mark 2 : ";
    cin >> mark2;
    cout << "Enter Mark 3 : ";
    cin >> mark3;
}

int SumOf3Marks(int mark1, int mark2, int mark3)
{
    return mark1 + mark2 + mark3;
}

float CalculateAverrage(int mark1, int mark2, int mark3)
{
    return float(SumOf3Marks(mark1, mark2, mark3) / 3);
}

void PrintResult(int averrage)
{
    cout << "\n The average is : " << averrage;
    StudentStatus status = CheckStudentStatus(averrage);
    if (status == Passed)
    {
        cout << "\n Student Is Passed";
    }
    else
    {
        cout << "\n Student Is Failed";
    }
}

int main()
{
    int mark1, mark2, mark3;
    ReadNumbers(mark1, mark2, mark3);
    float averrage = CalculateAverrage(mark1, mark2, mark3);
    PrintResult(averrage);
    return 0;
}