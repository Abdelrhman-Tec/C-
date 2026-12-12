#include <iostream>
using namespace std;

float ReadRadius(string message)
{
    float radius;
    cout << message;
    cin >> radius;
    return radius;
}

float CalculateCircleArea(float radius)
{
    const float PI = 3.14f;
    return PI * pow(radius, 2);
}

void PrintCircleArea()
{
    float radius = ReadRadius("Please Enter Radius : ");
    float circleArea = CalculateCircleArea(radius);
    cout << "Circle Area : " << circleArea << endl;
}
int main()
{
    PrintCircleArea();
}