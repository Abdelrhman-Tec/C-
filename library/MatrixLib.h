#pragma once

#include "GenerationLib.h"
#include <iostream>

namespace MatrixLib
{

    using namespace std;

    struct stMatrix
    {
        int Matrix[3][3] = {};
        short Rows = 3;
        short Columns = 3;
    };

    enum enMatrix
    {
        Equal,
        NotEqual,
    };

    inline void FillMatrixWithRandomNumbers(stMatrix &Data, int From = 1, int To = 100)
    {
        for (short i = 0; i < Data.Rows; i++)
        {
            for (short j = 0; j < Data.Columns; j++)
            {
                Data.Matrix[i][j] = GenerationLib::RandomNumber(From, To);
            }
        }
    }

    inline void PrintMatrixArray(const stMatrix &Data)
    {
        for (short i = 0; i < Data.Rows; i++)
        {
            for (short j = 0; j < Data.Columns; j++)
            {
                cout << Data.Matrix[i][j] << "  ";
            }
            cout << "\n";
        }
    }

    inline void CalculateMatrixRowSum(stMatrix &Data, int sum[3])
    {
        for (short i = 0; i < Data.Rows; i++)
        {
            sum[i] = 0;

            for (short j = 0; j < Data.Columns; j++)
            {
                sum[i] += Data.Matrix[i][j] = GenerationLib::RandomNumber(1, 100);
            }
        }
    }

    inline int RowSum(const stMatrix &Data, short RowNumber)
    {
        int Sum = 0;

        for (short i = 0; i <= Data.Columns - 1; i++)
        {
            Sum += Data.Matrix[RowNumber][i];
        }

        return Sum;
    }

    inline void SumMatixRowsInArry(const stMatrix &Data, int arrSum[3])
    {
        for (short i = 0; i < Data.Rows; i++)
        {
            arrSum[i] = RowSum(Data, i);
        }
    }

    inline int ColumnSum(const stMatrix &Data, short ColumnNumber)
    {
        int Sum = 0;

        for (short i = 0; i <= Data.Rows - 1; i++)
        {
            Sum += Data.Matrix[i][ColumnNumber];
        }

        return Sum;
    }

    inline void SumMatixColumnInArry(const stMatrix &Data, int arrSum[3])
    {
        for (short i = 0; i < Data.Columns; i++)
        {
            arrSum[i] = ColumnSum(Data, i);
        }
    }

    inline void CalculateMatrixColumnSum(stMatrix &Data, int sum[3])
    {
        for (short i = 0; i < Data.Columns; i++)
        {
            sum[i] = 0;

            for (short j = 0; j < Data.Rows; j++)
            {
                sum[i] += Data.Matrix[j][i] = GenerationLib::RandomNumber(1, 100);
            }
        }
    }

    inline void FillMatrixWithOrderedNumbers(stMatrix &Data)
    {
        int Counter = 1;

        for (short i = 0; i < Data.Rows; i++)
        {
            for (short j = 0; j < Data.Columns; j++)
            {
                Data.Matrix[i][j] = Counter++;
            }
        }
    }

    inline void TransposeMatrix(const stMatrix &Data, stMatrix &TransposedData)
    {
        TransposedData.Rows = Data.Columns;
        TransposedData.Columns = Data.Rows;

        for (short i = 0; i < Data.Rows; i++)
        {
            for (short j = 0; j < Data.Columns; j++)
            {
                TransposedData.Matrix[j][i] = Data.Matrix[i][j];
            }
        }
    }

    inline void MultiplyMatrix(const stMatrix &Matrix1, const stMatrix &Matrix2, stMatrix &ResultMatrix)
    {
        ResultMatrix.Rows = Matrix1.Rows;
        ResultMatrix.Columns = Matrix1.Columns;

        for (int i = 0; i < Matrix1.Rows; i++)
        {
            for (int j = 0; j < Matrix1.Columns; j++)
            {
                ResultMatrix.Matrix[i][j] = Matrix1.Matrix[i][j] * Matrix2.Matrix[i][j];
            }
        }
    }

    inline void GetMatrixRow(const stMatrix &Array, stMatrix &Row, int RowNumber)
    {
        for (int i = 0; i < Array.Columns; i++)
        {
            Row.Matrix[RowNumber][i] = Array.Matrix[RowNumber][i];
        }
    }

    inline void GetMatrixColumn(const stMatrix &Array, stMatrix &Column, int ColumnNumber)
    {
        for (int i = 0; i < Array.Rows; i++)
        {
            Column.Matrix[i][ColumnNumber] = Array.Matrix[i][ColumnNumber];
        }
    }

    inline void GetMiddleRowOfMatrix(const stMatrix &Array, stMatrix &Row)
    {
        short MiddleRow = Array.Rows / 2;
        for (short i = 0; i < Array.Columns; i++)
        {
            Row.Matrix[MiddleRow][i] = Array.Matrix[MiddleRow][i];
        }
    }

    inline void GetMiddleColumnOfMatrix(const stMatrix &Array, stMatrix &Row)
    {
        short MiddleColumn = Array.Columns / 2;
        for (short i = 0; i < Array.Rows; i++)
        {
            Row.Matrix[i][MiddleColumn] = Array.Matrix[i][MiddleColumn];
        }
    }

    inline int SumMartix(const stMatrix &Array)
    {
        int Sum = 0;
        for (int i = 0; i < Array.Rows; i++)
        {
            for (int j = 0; j < Array.Columns; j++)
            {
                Sum += Array.Matrix[i][j];
            }
        }

        return Sum;
    }

    inline bool HaveDifferentDimensions(const stMatrix &Array1, const stMatrix &Array2)
    {
        return Array1.Rows != Array2.Rows ||
               Array1.Columns != Array2.Columns;
    }

    inline enMatrix AreEqualMatrices(const stMatrix &Array1, const stMatrix &Array2)
    {
        if (HaveDifferentDimensions(Array1, Array2))
        {
            return enMatrix::NotEqual;
        }

        for (short i = 0; i < Array1.Rows; i++)
        {
            for (short j = 0; j < Array1.Columns; j++)
            {
                if (Array1.Matrix[i][j] != Array2.Matrix[i][j])
                {
                    return enMatrix::NotEqual;
                }
            }
        }

        return enMatrix::Equal;
    }

    inline enMatrix CompareMatricesBySum(const stMatrix &Array1, const stMatrix &Array2)
    {
        return SumMartix(Array1) == SumMartix(Array2)
                   ? enMatrix::Equal
                   : enMatrix::NotEqual;
    }

    inline void GenerateIdentityMatrix(stMatrix &Data, short From = 0, short To = 10, bool randomNumber = true, int Number = 1)
    {

        for (int i = 0; i < Data.Columns; i++)
        {
            Data.Matrix[i][i] = randomNumber != true ? Number : GenerationLib::RandomNumber(From, To);
        }
    }

    inline bool IsIdentityMatrix(const stMatrix &Array)
    {
        if (Array.Rows != Array.Columns)
        {
            return false;
        }

        for (int i = 0; i < Array.Rows; i++)
        {
            for (int j = 0; j < Array.Columns; j++)
            {
                if (i == j && Array.Matrix[i][j] != 1)
                {
                    return false;
                }
                else if (i != j && Array.Matrix[i][j] != 0)
                {
                    return false;
                }
            }
        }
        return true;
    }

    inline bool IsScalarMarix(const stMatrix &Array)
    {
        int DiagonalValue = Array.Matrix[0][0];
        for (int i = 0; i < Array.Rows; i++)
        {
            for (int j = 0; j < Array.Columns; j++)
            {
                if (i == j && Array.Matrix[i][j] != DiagonalValue)
                {
                    return false;
                }
                else if (i != j && Array.Matrix[i][j] != 0)
                {
                    return false;
                }
            }
        }
        return true;
    }

    inline int CountNumberInMatrix(const stMatrix &Array, short Number)
    {
        int Counter = 0;
        for (short i = 0; i < Array.Rows; i++)
        {
            for (short j = 0; j < Array.Columns; j++)
            {
                if (Array.Matrix[i][j] == Number)
                {
                    Counter++;
                }
            }
        }
        return Counter;
    }

    inline bool IsSparseMatrix(const stMatrix &Array)
    {
        int ZeroCounter = 0, NonZeroCounter = 0;

        for (short i = 0; i < Array.Rows; i++)
        {
            for (short j = 0; j < Array.Columns; j++)
            {
                if (Array.Matrix[i][j] == 0)
                {
                    ZeroCounter++;
                }
                else
                {
                    NonZeroCounter++;
                }
            }
        }

        return ZeroCounter > NonZeroCounter;
    }

    inline bool IsNumberInMatrix(const stMatrix &Array, int Number)
    {
        for (short i = 0; i < Array.Rows; i++)
        {
            for (short j = 0; j < Array.Columns; j++)
            {
                if (Array.Matrix[i][j] == Number)
                {
                    return true;
                }
            }
        }

        return false;
    }

    inline void PrintIntersectedNumbers(const stMatrix &Array1, const stMatrix &Array2)
    {
        for (short i = 0; i < Array1.Rows; i++)
        {
            for (short j = 0; j < Array1.Columns; j++)
            {
                int Number = Array1.Matrix[i][j];

                if (IsNumberInMatrix(Array2, Number))
                    cout << Number << "    ";
            }
        }
    }

    inline int FindMaxNumberInMatrix(const stMatrix &Array)
    {
        int MaxNumber = Array.Matrix[0][0];

        for (int k = 0; k < Array.Rows; k++)
        {
            for (int j = 0; j < Array.Columns; j++)
            {
                if (Array.Matrix[k][j] > MaxNumber)
                {
                    MaxNumber = Array.Matrix[k][j];
                }
            }
        }

        return MaxNumber;
    }

    inline int FindMinNumberInMatrix(const stMatrix &Array)
    {
        int MinNumber = Array.Matrix[0][0];

        for (int i = 0; i < Array.Rows; i++)
        {
            for (int j = 0; j < Array.Columns; j++)
            {
                if (Array.Matrix[i][j] < MinNumber)
                {
                    MinNumber = Array.Matrix[i][j];
                }
            }
        }

        return MinNumber;
    }

    inline bool IsPalindromeMatrix(const stMatrix &Array)
    {
        for (int i = 0; i < Array.Rows; i++)
        {
            for (int j = 0; j < Array.Columns / 2; j++)
            {
                if (Array.Matrix[i][j] != Array.Matrix[i][Array.Columns - 1 - j])
                {
                    return false;
                }
            }
        }

        return true;
    }
}
