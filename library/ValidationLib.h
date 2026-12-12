#pragma once

#include "MathLib.h"
#include <cmath>

namespace ValidationLib
{

    using namespace std;

    using MathLib::ReverseNumber;

    inline bool CheckPrimeNumber(int number)
    {
        if (number < 2)
        {
            return false;
        }

        for (int i = 2; i <= sqrt(number); i++)
        {
            if (number % i == 0)
            {
                return false;
            }
        }

        return true;
    }

    inline bool CheckOddNumber(int Number)
    {
        if (Number % 2 != 0)
        {
            return true;
        }
        return false;
    }

    inline bool CheckPositiveNumber(int Number)
    {
        return Number < 0 ? true : false;
    }

    inline bool CheckPalindromeNumber(int &Number)
    {
        int Reverse = ReverseNumber(Number);

        if (Number != Reverse)
        {
            return false;
        }
        else
        {
            return true;
        }
    }

    inline bool IsPerfectNumber(int number)
    {
        int sum = 0;
        for (int i = 1; i <= number; i++)
        {

            if (number % i == 0)
            {
                if (number == i)
                    continue;

                sum += i;
            }
        }
        return sum == number;
    }

    enum AgeStatus
    {
        Valid,
        Invalid,
    };

    inline AgeStatus ValidateAge(int Age)
    {
        if (Age >= 18 && Age <= 45)
            return AgeStatus::Valid;
        else
            return AgeStatus::Invalid;
    }
}
