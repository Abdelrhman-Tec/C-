#include <iostream>
#include <cmath>
using namespace std;

enum GradeEnum
{
    A,
    B,
    C,
    D,
    E,
    F
};

int ReadGrade(string message)
{
    int grade;
    cout << message;
    cin >> grade;
    return grade;
}

GradeEnum CheckGrade(int grade)
{
    if (grade >= 90)
        return A;
    else if (grade >= 80)
        return B;
    else if (grade >= 70)
        return C;
    else if (grade >= 60)
        return D;
    else if (grade >= 50)
        return E;
    else
        return F;
}

void PrintResult(GradeEnum grade)
{
    switch (grade)
    {
    case A:
        cout << "Excellent";
        break;

    case B:
        cout << "Very Good";
        break;

    case C:
        cout << "Good";
        break;

    case D:
        cout << "Pass";
        break;

    case E:
        cout << "Weak";
        break;

    case F:
        cout << "Fail";
        break;
    }
}

int main()
{
    int Grade = ReadGrade("Enter Grade: ");
    GradeEnum Result = CheckGrade(Grade);
    PrintResult(Result);
}