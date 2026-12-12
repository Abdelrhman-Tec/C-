#include <iostream>
#include <cmath>
using namespace std;

void ReadIsoscelesTriangle(float &A, float &B)
{
    cout << "Please Enter A : ";
    cin >> A;
    cout << "Please Enter B : ";
    cin >> B;
}

float CalculateInscribedCircleArea(float A, float B)
{
    const float PI = 3.14f;
    float Area = PI * (pow(B, 2) / 4) * (2 * A - B) / (2 * A + B);
    return Area;
}

void PrintInscribedCircleArea(float Area)
{
    cout << "Inscribed Circle Area : " << Area << endl;
}

int main()
{
    float A, B;
    ReadIsoscelesTriangle(A, B);
    float Area = CalculateInscribedCircleArea(A, B);
    PrintInscribedCircleArea(Area);
}