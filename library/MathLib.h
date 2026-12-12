#pragma once

#include <iostream>
#include <string>
#include <cmath>

namespace MathLib
{

    using namespace std;

    inline int SumOf3Marks(int mark1, int mark2, int mark3)
    {
        return mark1 + mark2 + mark3;
    }

    inline float CalculateAverrage(int mark1, int mark2, int mark3)
    {
        return float(SumOf3Marks(mark1, mark2, mark3) / 3);
    }

    inline int CheckMaxNumber(int num1, int num2, int num3)
    {
        int maxNumber = num1;
        if (num3 > maxNumber)
        {
            maxNumber = num3;
        }
        else if (num2 > maxNumber)
        {
            maxNumber = num2;
        }
        return maxNumber;
    }

    inline void Factorial(int Number)
    {
        int Result = 1;
        for (int i = 1; i <= Number; i++)
        {
            Result = Result * i;
        }
        cout << Result << endl;
    }

    inline int Power(int number, int x)
    {
        int result = 1;

        for (int i = 1; i <= x; i++)
        {
            result = result * number;
        }
        return result;
    };

    inline float CalculatePercentage(float totalSales, float percentage)
    {
        return totalSales * percentage;
    }

    inline int ReverseNumber(int Number)
    {
        int Remainder = 0;
        int ReversedNumber = 0;

        while (Number > 0)
        {
            Remainder = Number % 10;
            ReversedNumber = ReversedNumber * 10 + Remainder;
            Number = Number / 10;
        }

        return ReversedNumber;
    }

    inline float AbsoluteValue(float Number)
    {
        return Number < 0 ? -Number : Number;
    }

    inline int MyRound(float Number)
    {
        const float DecimalValue = 0.5;

        float NewNumber = abs(Number);
        int RoundNumber = int(NewNumber);

        float FractionPart = NewNumber - RoundNumber;

        if (FractionPart >= DecimalValue)
        {
            RoundNumber++;
        }

        return Number < 0 ? -RoundNumber : RoundNumber;
    }

    inline int MyFloor(float Number)
    {
        float NewNumber = abs(Number);
        int FloorNumber = int(NewNumber);

        float FractionPart = NewNumber - FloorNumber;

        if (Number < 0 && FractionPart > 0)
        {
            FloorNumber++;
        }

        return Number < 0 ? -FloorNumber : FloorNumber;
    }

    inline int ClaculateFrequencyDigit(int Digit, int Number)
    {
        int Reminder = 0;
        int Frequency = 0;

        while (Number > 0)
        {
            Reminder = Number % 10; // Last Number : 4
            Number = Number / 10;   // Remove Decimal Number / 122222334

            if (Reminder == Digit)
                Frequency++;
        }
        return Frequency;
    }

    namespace Odd
    {

        inline int SumOfNumbers(int N)
        {
            int result = 0;

            for (int i = 0; i < N; i++)
            {
                if (i % 2 != 0)
                {
                    result += i;
                }
            }
            return result;
        }

    }

    namespace Even
    {

        inline int SumOfNumbers(int N)
        {
            int result = 0;

            for (int i = 0; i <= N; i++)
            {
                if (i % 2 == 0)
                {
                    result += i;
                }
            }
            return result;
        }

    }
}
