#include <iostream>
#include <cmath>
using namespace std;

void ReadRectangleData(float &width, float &length, float &diagonal)
{
    cout << "Enter the width: ";
    cin >> width;
    cout << "Enter the length: ";
    cin >> length;
    cout << "Enter the diagonal: ";
    cin >> diagonal;
}

float CalculateRectangleArea(float width, float length)
{
    if (width > 0 && length > 0)
    {
        return width * length;
    }

    return -1;
}

float CalculateSide(float side, float diagonal)
{
    float result = sqrt((diagonal * diagonal) - (side * side));
    return result;
}

void PrintResultRectangleArea(float area, float side)
{
    cout << "Rectangle Area: " << area << endl;
    cout << "Rectangle Side: " << side << endl;
}

int main()
{
    float width, length, diagonal;
    ReadRectangleData(width, length, diagonal);
    float rectangleArea = CalculateRectangleArea(width, length);
    float side = CalculateSide(width, diagonal);
    PrintResultRectangleArea(rectangleArea, side);
    return 0;
}