#pragma once

#include <cmath>

namespace GeometryLib
{

    using namespace std;

    inline float CalculateRectangleArea(float width, float length)
    {
        if (width > 0 && length > 0)
        {
            return width * length;
        }

        return -1;
    }

    inline float CalculateSide(float side, float diagonal)
    {
        float result = sqrt((diagonal * diagonal) - (side * side));
        return result;
    }

    inline float CalculateTriangleleArea(float a, float h)
    {
        const float HALF = 0.5f;
        float area = HALF * (a * h);
        return area;
    }

    inline float CalculateCircleArea(float radius)
    {
        const float PI = 3.14f;
        return PI * pow(radius, 2);
    }

    namespace Diameter
    {

        inline float CalculateCircleArea(float diamater)
        {
            const float PI = 3.14f;
            return (PI * pow(diamater, 2)) / 4;
        }

    }

    inline float CalculateCircleAreaIncscribed(float A)
    {
        const float PI = 3.14f;
        return (PI * pow(A / 2, 2));
    }

    inline float CalculateCircleAreaFromCircumFerence(float &L)
    {
        const float PI = 3.14f;
        float area = pow(L, 2) / (4 * PI);
        return area;
    }

    inline float CalculateInscribedCircleArea(float A, float B)
    {
        const float PI = 3.14f;
        float Area = PI * (pow(B, 2) / 4) * (2 * A - B) / (2 * A + B);
        return Area;
    }

    inline float CalculateSemiperimeter(float A, float B, float C)
    {
        float P = (A + B + C);
        return P / 2;
    }

    inline float CalculateCircleArea(float A, float B, float C)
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
}
