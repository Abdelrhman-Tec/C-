#pragma once

#include <iostream>
#include <string>

namespace InputLib
{

    using namespace std;

    inline int ReadNumber(string message)
    {
        int number;
        cout << message;
        cin >> number;

        while (cin.fail())
        {
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid Number, Enter a valid one:" << endl;

            cin >> number;
        }

        return number;
    }

    inline int ReadPostiveNumber(string message)
    {
        int number = 0;

        do
        {
            cout << message;
            cin >> number;

        } while (number <= 0);

        return number;
    }

    namespace PrimeExercise
    {

        inline int ReadPostiveNumber(string message)
        {
            int number = 0;

            do
            {
                cout << message;
                cin >> number;

            } while (number <= 0 || number == 1);

            return number;
        }

    }

    namespace BillExercise
    {

        inline float ReadPostiveNumber(string message)
        {
            float number = 0;

            do
            {
                cout << message;
                cin >> number;

            } while (number <= 0);

            return number;
        }

    }

    inline void ReadNumbers(int &mark1, int &mark2, int &mark3)
    {
        cout << "Enter Mark 1 : ";
        cin >> mark1;
        cout << "Enter Mark 2 : ";
        cin >> mark2;
        cout << "Enter Mark 3 : ";
        cin >> mark3;
    }

    inline void Read2Number(int &num1, int &num2)
    {
        cout << "Please Enter Number 1 : ";
        cin >> num1;
        cout << "Please Enter Number 2 : ";
        cin >> num2;
    }

    inline int ReadPower(string message)
    {
        int p;
        cout << message;
        cin >> p;
        return p;
    }

    inline int ReadElement(string Message)
    {
        int Element;
        cout << Message;
        cin >> Element;
        return Element;
    }

    inline bool ReadBolean(string Message)
    {
        bool isAddNumber;
        cout << Message;
        cin >> isAddNumber;
        return isAddNumber;
    }

    inline int ReadNumberCheck(string Message)
    {
        int Number;
        cout << Message;
        cin >> Number;
        return Number;
    }

    inline int EnterTheNumberOfRounds(string Message)
    {
        int NumberOfRounds;

        cout << Message;
        cin >> NumberOfRounds;

        while (NumberOfRounds < 1 || NumberOfRounds > 10)
        {
            cout << "Please enter a number from 1 to 10: ";
            cin >> NumberOfRounds;
        }

        return NumberOfRounds;
    }

    inline char ReadPlayAgain(string Message)
    {
        char Answer;

        cout << Message;
        cin >> Answer;

        return Answer;
    }
}
