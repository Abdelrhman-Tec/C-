#include <iostream>
using namespace std;

float ReadDiamater(string message)
{
    float radius;
    cout << message;
    cin >> radius;
    return radius;
}

float CalculateCircleArea(float diamater)
{
    const float PI = 3.14f;
    return (PI * pow(diamater, 2)) / 4;
}

void PrintCircleArea()
{
    float diamater = ReadDiamater("Please Enter Diamater : ");
    float circleArea = CalculateCircleArea(diamater);
    cout << "Circle Area : " << circleArea << endl;
}
int main()
{
    PrintCircleArea();
}