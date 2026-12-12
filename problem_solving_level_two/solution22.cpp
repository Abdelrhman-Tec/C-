#include <iostream>
#include <cmath>
#include <set>
#include <string>
using namespace std;

int ReverseNumber(int Number)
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

bool CheckPalindromeNumber(int &Number)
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

void SumTwoArrays(int array1[100], int array1Length, int array2[100], int array2Length)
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

bool CheckPrimeNumber(int number)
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

void CopyArray(int Array[], int ArrayLegnth)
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

int ReadElement(string Message)
{
    int Element;
    cout << Message;
    cin >> Element;
    return Element;
}

bool ReadBolean(string Message)
{
    bool isAddNumber;
    cout << Message;
    cin >> isAddNumber;
    return isAddNumber;
}

int ReadNumberCheck(string Message)
{
    int Number;
    cout << Message;
    cin >> Number;
    return Number;
}

int RandomNumber(int From, int To)
{
    int RandNumber = rand() % (To - From + 1) + From;
    return RandNumber;
}

int SumOfArray(int array[100], int arrayLength)
{
    int sum = 0;
    for (int i = 0; i < arrayLength; i++)
    {
        sum += array[i];
    }
    return sum;
}

int AverrageOfArray(int array[100], int arrayLength)
{
    return SumOfArray(array, arrayLength) / arrayLength;
}

int FindMaxNumber(int array[100], int arrayLength)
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

int FindMinNumber(int array[100], int arrayLength)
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

void StoreElementsInArrayAndCheckRepeatedNumberWithArray(int Element)
{
    int Repeated = 0;
    int MaxNumber = 0;
    int MinNumber = 0;
    int Sum = 0;
    int Averrage = 0;

    int *array = new int[Element];
    for (int i = 0; i < Element; i++)
    {
        array[i] = RandomNumber(1, 100);
    }
    int arrayLength = Element;
    MaxNumber = array[0];
    MinNumber = array[0];
    for (int j = 0; j < arrayLength; j++)
    {
        cout << "Element[" << j + 1 << "] : " << array[j] << endl;
    }
    MaxNumber = FindMaxNumber(array, arrayLength);
    MinNumber = FindMinNumber(array, arrayLength);
    Sum = SumOfArray(array, arrayLength);
    Averrage = AverrageOfArray(array, arrayLength);

    cout << "Max Number is : " << MaxNumber << endl;
    cout << "Min Number is : " << MinNumber << endl;
    cout << "Result : " << Sum << endl;
    cout << "Averrage  : " << Averrage << endl;
    cout << "=================================================" << endl;
    cout << "=================================================" << endl;
    CopyArray(array, arrayLength);
    cout << "=================================================" << endl;
    SumTwoArrays(array, arrayLength, array, arrayLength);
}

void Swap(int &Index1, int &Index2)
{
    int Temp;
    Temp = Index2;
    Index2 = Index1;
    Index1 = Temp;
}

void ShuffleArray(int array[100], int arrayLength)
{
    for (int i = 0; i < arrayLength; i++)
    {
        Swap(array[RandomNumber(1, arrayLength - 1)], array[RandomNumber(1, arrayLength - 1)]);
    }
}

int GetPostionIndexWithArray(int Array[100], int ArrayLength, int Number)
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

void CheckPostionNumber(int arr[100], int arrLength, int PostionNumber, int Number)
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

void PrintArray(int arr[100], int arrLength, int arrayNumber)
{
    cout << "Array " << arrayNumber << " Elements: ";

    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << "  ";
    }

    cout << endl;
}

void AddArrayElement(int Number, int Array[100], int &ArrayLength)
{
    ArrayLength++;
    Array[ArrayLength - 1] = Number;
}

void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int &arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
        AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
}

bool CheckOddNumber(int Number)
{
    if (Number % 2 != 0)
    {
        return true;
    }
    return false;
}

void FillArrayWithRandomNumbers(int arr[100], int arrLength, int from, int to)
{
    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = RandomNumber(from, to);
    }
}

void CopyOddNumbers(int arrSource[100], int arrSourceLength, int arrDestination[100], int &arrDestinationLength)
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

void CopyPrimeNumbers(int arrSource[100], int arrSourceLength, int arrDestination[100], int &arrDestinationLength)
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

void GetDuplicateElements(int arr[], int arrLen, int newArray[], int &newArrayLength)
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

void GetDistinctElements(int arr[], int arrLen, int newArray[], int &newArrayLength)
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

bool CheckPalindromeArray(int arr[100], int arrLen)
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

void PrintPalindromeResult(bool IsPalindrome)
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

bool CheckPositiveNumber(int Number)
{
    return Number < 0 ? true : false;
}

float AbsoluteValue(float Number)
{
    return Number < 0 ? -Number : Number;
}

int MyRound(float Number)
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

int MyFloor(float Number)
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

int main()
{
    return 0;
}
