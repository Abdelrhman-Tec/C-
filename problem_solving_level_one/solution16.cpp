#include <iostream>
using namespace std;

void ReadTriangleData(float &a, float &h)
{
    cout << "Please Enter A : ";
    cin >> a;
    cout << "Please Enter H : ";
    cin >> h;
}

float CalculateTriangleleArea(float a, float h)
{
    const float HALF = 0.5f;
    float area = HALF * (a * h);
    return area;
}

void PrintTriangleArea(float area)
{
    cout << "Trianglele Area : " << area << endl;
}

int main()
{
    float a, h;
    ReadTriangleData(a, h);
    float area = CalculateTriangleleArea(a, h);
    PrintTriangleArea(area);
    return 0;
}