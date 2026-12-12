#pragma once

#include "GenerationLib.h"
#include "ValidationLib.h"
#include <iostream>

namespace ArrayLib
{

    using namespace std;

    using GenerationLib::RandomNumber;
    using ValidationLib::CheckOddNumber;
    using ValidationLib::CheckPrimeNumber;

    inline int SumOfArray(int array[100], int arrayLength)
    {
        int sum = 0;
        for (int i = 0; i < arrayLength; i++)
        {
            sum += array[i];
        }
        return sum;
    }

    inline int AverrageOfArray(int array[100], int arrayLength)
    {
        return SumOfArray(array, arrayLength) / arrayLength;
    }

    inline int FindMaxNumber(int array[100], int arrayLength)
    {
        int MaxNumber = array[0];

        for (int k = 0; k < arrayLength; k++)
        {
            if (array[k] > MaxNumber)
            {
                MaxNumber = array[k];
            }
        }

        return MaxNumber;
    }

    inline int FindMinNumber(int array[100], int arrayLength)
    {
        int MinNumber = array[0];

        for (int x = 0; x < arrayLength; x++)
        {
            if (array[x] < MinNumber)
            {
                MinNumber = array[x];
            }
        }

        return MinNumber;
    }

    inline void Swap(int &Index1, int &Index2)
    {
        int Temp;
        Temp = Index2;
        Index2 = Index1;
        Index1 = Temp;
    }

    inline void ShuffleArray(int array[100], int arrayLength)
    {
        for (int i = 0; i < arrayLength; i++)
        {
            Swap(array[RandomNumber(1, arrayLength - 1)], array[RandomNumber(1, arrayLength - 1)]);
        }
    }

    inline int GetPostionIndexWithArray(int Array[100], int ArrayLength, int Number)
    {
        for (int i = 0; i < ArrayLength; i++)
        {
            if (Array[i] == Number)
            {
                return i;
            }
        }
        return -1;
    }

    inline void CheckPostionNumber(int arr[100], int arrLength, int PostionNumber, int Number)
    {
        if (PostionNumber != -1)
        {
            cout << "Number you are looking for is: " << Number << endl;
            cout << "The number found at position: " << GetPostionIndexWithArray(arr, arrLength, Number) << endl;
            cout << "The number found its order: " << GetPostionIndexWithArray(arr, arrLength, Number) + 1 << endl;
        }
        else
        {
            cout << "Number you are looking for is: " << Number << endl;
            cout << "The number is not found :-(" << endl;
        }
    }

    inline void PrintArray(int arr[100], int arrLength, int arrayNumber)
    {
        cout << "Array " << arrayNumber << " Elements: ";

        for (int i = 0; i < arrLength; i++)
        {
            cout << arr[i] << "  ";
        }

        cout << endl;
    }

    inline void AddArrayElement(int Number, int Array[100], int &ArrayLength)
    {
        ArrayLength++;
        Array[ArrayLength - 1] = Number;
    }

    inline void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int &arrDestinationLength)
    {
        for (int i = 0; i < arrLength; i++)
            AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
    }

    inline void FillArrayWithRandomNumbers(int arr[100], int arrLength, int from, int to)
    {
        for (int i = 0; i < arrLength; i++)
        {
            arr[i] = RandomNumber(from, to);
        }
    }

    inline void CopyOddNumbers(int arrSource[100], int arrSourceLength, int arrDestination[100], int &arrDestinationLength)
    {
        arrDestinationLength = 0;

        for (int i = 0; i < arrSourceLength; i++)
        {
            if (CheckOddNumber(arrSource[i]))
            {
                AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
            }
        }
    }

    inline void CopyPrimeNumbers(int arrSource[100], int arrSourceLength, int arrDestination[100], int &arrDestinationLength)
    {
        arrDestinationLength = 0;

        for (int i = 0; i < arrSourceLength; i++)
        {
            if (CheckPrimeNumber(arrSource[i]))
            {
                AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
            }
        }
    }

    inline void GetDuplicateElements(int arr[], int arrLen, int newArray[], int &newArrayLength)
    {
        int ListOfPositions[100];
        int ListOfPositionsLength = 0;

        for (int i = 0; i < arrLen; i++)
        {
            for (int j = i + 1; j < arrLen; j++)
            {
                if (arr[i] == arr[j])
                {
                    ListOfPositions[ListOfPositionsLength] = j;
                    ListOfPositionsLength++;
                    break;
                }
            }
        }

        for (int k = 0; k < arrLen; k++)
        {
            for (int x = 0; x < ListOfPositionsLength; x++)
            {
                if (ListOfPositions[x] == k)
                {
                    newArrayLength++;
                    newArray[newArrayLength - 1] = arr[k];
                }
            }
        }
    }

    inline void GetDistinctElements(int arr[], int arrLen, int newArray[], int &newArrayLength)
    {
        newArrayLength = 0;

        for (int i = 0; i < arrLen; i++)
        {
            bool IsDistinct = true;

            for (int j = 0; j < i; j++)
            {
                if (arr[i] == arr[j])
                {
                    IsDistinct = false;
                    break;
                }
            }

            if (IsDistinct)
            {
                newArray[newArrayLength] = arr[i];
                newArrayLength++;
            }
        }
    }

    inline bool CheckPalindromeArray(int arr[100], int arrLen)
    {
        for (int i = 0; i < arrLen / 2; i++)
        {
            if (arr[i] != arr[arrLen - 1 - i])
            {
                return false;
            }
        }
        return true;
    }

    inline void PrintPalindromeResult(bool IsPalindrome)
    {
        if (IsPalindrome)
        {
            cout << "Yes, the array is a palindrome." << endl;
        }
        else
        {
            cout << "No, the array is not a palindrome." << endl;
        }
    }

    inline void SumTwoArrays(int array1[100], int array1Length, int array2[100], int array2Length)
    {
        int array3[array1Length];
        if (array1Length == array2Length)
        {
            for (int i = 0; i < array1Length; i++)
            {

                array3[i] = array1[i] + array2[i];
            }
        }

        for (int j = 0; j < array1Length; j++)
        {
            cout << " " << array3[j];
        }
    }

    inline void CopyArray(int Array[], int ArrayLegnth)
    {
        int Array2[ArrayLegnth];
        int PrimyNumber = 0;
        for (int i = 0; i < ArrayLegnth; i++)
        {
            if (CheckPrimeNumber(Array[i]))
            {
                Array2[PrimyNumber] = Array[i];
                PrimyNumber++;
            }
        }
        cout << "Array 1 elements::" << endl;
        for (int j = 0; j < ArrayLegnth; j++)
        {
            cout << " " << Array[j];
        }
        cout << endl;
        int Array2Legnth = PrimyNumber;
        cout << "Array 2 elements after copy:" << endl;
        for (int x = 0; x < Array2Legnth; x++)
        {
            cout << " " << Array2[x];
        }
    }
}
