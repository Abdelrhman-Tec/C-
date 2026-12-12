#include <iostream>
#include <cmath>
using namespace std;
void ReadTriangle(float &A, float &B, float &C)
{
    cout << "Enter A : ";
    cin >> A;
    cout << "Enter B : ";
    cin >> B;
    cout << "Enter C : ";
    cin >> C;
}
float CalculateSemiperimeter(float A, float B, float C)
{
    float P = (A + B + C);
    return P / 2;
}
float CalculateCircleArea(float A, float B, float C)
{
    const float PI = 3.14f;
    float semiperimeter = CalculateSemiperimeter(A, B, C);
    float heronPart = (semiperimeter - A) * (semiperimeter - B) * (semiperimeter - C);
    float triangleArea = sqrt(semiperimeter * heronPart);
    float fourTimesTriangleArea = 4 * triangleArea;
    float sidesProduct = A * B * C;
    float radius = sidesProduct / fourTimesTriangleArea;
    return PI * pow(radius, 2);
}

void PrintCircleArea(float Area)
{
    cout << "Circle Area : " << Area << endl;
}

int main()
{
    float A, B, C;
    ReadTriangle(A, B, C);
    float Area = CalculateCircleArea(A, B, C);
    PrintCircleArea(Area);
}