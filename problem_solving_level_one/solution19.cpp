#include <iostream>
using namespace std;

float ReadSqureSide(string message)
{
    float a;
    cout << message;
    cin >> a;
    return a;
}

float CalculateCircleAreaIncscribed(float A)
{
    const float PI = 3.14f;
    return (PI * pow(A / 2, 2));
}

void PrintCircleArea()
{
    float squreSide = ReadSqureSide("Please Enter Squre Side : ");
    float circleAreaIncscribed = CalculateCircleAreaIncscribed(squreSide);
    cout << "Circle Area : " << circleAreaIncscribed << endl;
}
int main()
{
    PrintCircleArea();
}