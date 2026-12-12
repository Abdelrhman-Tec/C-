#include <iostream>
using namespace std;

float RedCircleCircumFerence(string message)
{
    float L;
    cout << message;
    cin >> L;
    return L;
}

float CalculateCircleAreaFromCircumFerence(float &L)
{
    const float PI = 3.14f;
    float area = pow(L, 2) / (4 * PI);
    return area;
}

void PrintCircleAreaCircumFerence()
{
    float circumFerence = RedCircleCircumFerence("Please Enter Circum Ference : ");
    float circleArea = CalculateCircleAreaFromCircumFerence(circumFerence);
    cout << "\nCircle Area From Circum Ference : " << circleArea;
}
int main()
{
    PrintCircleAreaCircumFerence();
}