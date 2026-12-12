#include <iostream>
#include <string>
using namespace std;
#include <cctype>
#include <cstddef>
#include <fstream>
#include <limits>

short ReadMonth()
{
    short Month;
    cout << "\nPlease enter a Month? ";
    cin >> Month;
    return Month;
}

short ReadYear()
{
    short Year;
    cout << "\nPlease enter a year? ";
    cin >> Year;
    return Year;
}

short GetDayOfWeekIndex(short Year, short Month, short Day = 1)
{
    if (Month < 1 || Month > 12 || Year <= 0 || Day <= 0)
        return 0;

    int a = (14 - Month) / 12;
    int y = Year - a;

    int m = Month + (12 * a) - 2;

    return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
}

string NumberToText(const int &Number)
{
    if (Number == 0)
    {
        return "";
    }
    if (Number >= 1 && Number <= 19)
    {
        string arr[] = {"",
                        "One", "Two", "Three", "Four", "Five", "Six", "Seven",
                        "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen",
                        "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
        return arr[Number] + " ";
    }

    if (Number >= 20 && Number <= 90)
    {
        string arr[] = {
            "", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

        return arr[Number / 10] + " " + NumberToText(Number % 10);
    }

    if (Number >= 100 && Number <= 199)
    {
        return "One Hundred " + NumberToText(Number % 100);
    }

    if (Number >= 200 && Number <= 999)
    {
        return NumberToText(Number / 100) + "Hundreds " +
               NumberToText(Number % 100);
    }
    if (Number >= 1e3 && Number < 2e3)
    {
        return "One Thousands " + NumberToText(Number % 1000);
    }
    if (Number >= 2000 && Number <= 999999)
    {
        return NumberToText(Number / 1000) + "Thousands " +
               NumberToText(Number % 1000);
    }
    if (Number >= 1e3 && Number < 1e4)
    {
        return NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
    }
    if (Number >= 1e4 && Number < 1e5)
    {
        return NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
    }
    if (Number >= 1000000 && Number <= 1999999)
    {
        return "One Million " + NumberToText(Number % 1000000);
    }
    if (Number >= 2000000 && Number <= 999999999)
    {
        return NumberToText(Number / 1000000) + "Millions " +
               NumberToText(Number % 1000000);
    }
    if (Number >= 1000000000 && Number <= 1999999999)
    {
        return "One Billion " + NumberToText(Number %
                                             1000000000);
    }
    else
    {
        return NumberToText(Number / 1000000000) + "Billions " +
               NumberToText(Number % 1000000000);
    }
}

enum class LeapYear
{
    NotLeapYear,
    LeapYear,
    InvalidYear
};

LeapYear IsLeapYear(int Year)
{
    return Year <= 0 ? LeapYear::InvalidYear : (Year % 400 == 0 || (Year % 4 == 0 && Year % 100 != 0)) ? LeapYear::LeapYear
                                                                                                       : LeapYear::NotLeapYear;
}

void PrintLeapYear(const int &Year)
{
    if (IsLeapYear(Year) == LeapYear::LeapYear)
    {
        cout << Year << " is a leap year." << endl;
    }
    else if (IsLeapYear(Year) == LeapYear::NotLeapYear)
    {
        cout << Year << " is not a leap year." << endl;
    }
    else
    {
        cout << Year << " is an invalid year." << endl;
    }
}

enum enTimeUnit
{
    Days,
    Hours,
    Minutes,
    Seconds,
};

int GetNumberOfUnitsInYear(int NumberOfDaysInAYear, enTimeUnit Unit)
{
    switch (Unit)
    {
    case enTimeUnit::Hours:
        return NumberOfDaysInAYear * 24;
        break;
    case enTimeUnit::Minutes:
        return NumberOfDaysInAYear * 24 * 60;
        break;
    case enTimeUnit::Seconds:
        return NumberOfDaysInAYear * 24 * 60 * 60;
        break;
    default:
        return 0;
        break;
    }
}

void PrintNumberOfUnitsInPeriod(string PeriodName = "Year", short PeriodNumber = 2, short NumberOfDaysInPeriod = 365, enTimeUnit Unit = enTimeUnit::Days)
{
    switch (Unit)
    {
    case enTimeUnit::Days:
        cout << "\nNumber of Days in " << PeriodName
             << " [" << PeriodNumber << "] is ["
             << NumberOfDaysInPeriod << "]";
        break;

    case enTimeUnit::Hours:
        cout << "\nNumber of Hours in " << PeriodName
             << " [" << PeriodNumber << "] is ["
             << GetNumberOfUnitsInYear(NumberOfDaysInPeriod, enTimeUnit::Hours) << "]";
        break;

    case enTimeUnit::Minutes:
        cout << "\nNumber of Minutes in " << PeriodName
             << " [" << PeriodNumber << "] is ["
             << GetNumberOfUnitsInYear(NumberOfDaysInPeriod, enTimeUnit::Minutes) << "]";
        break;

    case enTimeUnit::Seconds:
        cout << "\nNumber of Seconds in " << PeriodName
             << " [" << PeriodNumber << "] is ["
             << GetNumberOfUnitsInYear(NumberOfDaysInPeriod, enTimeUnit::Seconds) << "]";
        break;
    }
}

void PrintPeriodDuration(int Year, bool IsYear = true)
{
    bool IsLeap = IsLeapYear(Year) == LeapYear::LeapYear;
    int NumberOfDaysInPeriod = IsYear ? (IsLeap ? 366 : 365) : (IsLeap ? 29 : 28);
    string PeriodName = IsYear ? "Year" : "February";

    PrintNumberOfUnitsInPeriod(PeriodName, Year, NumberOfDaysInPeriod, enTimeUnit::Days);
    PrintNumberOfUnitsInPeriod(PeriodName, Year, NumberOfDaysInPeriod, enTimeUnit::Hours);
    PrintNumberOfUnitsInPeriod(PeriodName, Year, NumberOfDaysInPeriod, enTimeUnit::Minutes);
    PrintNumberOfUnitsInPeriod(PeriodName, Year, NumberOfDaysInPeriod, enTimeUnit::Seconds);
}

int ReadNumber(string Message)
{
    int number;
    cout << Message;
    cin >> number;
    return number;
}

short GetDaysInNonFebruaryMonth(short Month)
{
    short MonthsWith31Days[] = {1, 3, 5, 7, 8, 10, 12};

    for (short M : MonthsWith31Days)
    {
        if (Month == M)
            return 31;
    }

    return 30;
}

short GetDaysInMonth(short Month, short Year)
{

    if (Month == 2)
    {
        LeapYear YearType = IsLeapYear(Year);
        return YearType == LeapYear::LeapYear ? 29 : 28;
    }
    else
    {
        return GetDaysInNonFebruaryMonth(Month);
    }
}

short CheckMonth(short Month, short Year)
{
    if (Month < 1 || Month > 12 || Year <= 0)
        return 0;
    short NumberOfDayes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return (Month == 2) ? (IsLeapYear(Year) == LeapYear::LeapYear ? 29 : 28) : NumberOfDayes[Month - 1];
}

void PrintNumberOfUnitsInMonth(int Month, int Year)
{
    int NumberOfDays = CheckMonth(Month, Year);

    if (NumberOfDays == 0)
        return;

    cout << "\nNumber of Days    in Month [" << Month << "] is "
         << NumberOfDays;

    cout << "\nNumber of Hours   in Month [" << Month << "] is "
         << GetNumberOfUnitsInYear(NumberOfDays, enTimeUnit::Hours);

    cout << "\nNumber of Minutes in Month [" << Month << "] is "
         << GetNumberOfUnitsInYear(NumberOfDays, enTimeUnit::Minutes);

    cout << "\nNumber of Seconds in Month [" << Month << "] is "
         << GetNumberOfUnitsInYear(NumberOfDays, enTimeUnit::Seconds);
}

void PrintDateDetails(short Year, short Month, short Day)
{
    if (Month < 1 || Month > 12 || Year <= 0 || Day <= 0)
        return;

    short DayPositionInWeek = GetDayOfWeekIndex(Year, Month, Day);
    string DaysOfWeek[7] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    cout << "Date\t\t: " << Day << "/" << Month << "/" << Year << endl;
    cout << "Day Order\t: " << DayPositionInWeek << endl;
    cout << "Day Name\t: " << DaysOfWeek[DayPositionInWeek] << endl;
}

string GetMonthName(int NumberMonth)
{

    string MonthsOfYear[12] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    return MonthsOfYear[NumberMonth - 1];
}

void PrintMonthName(string MonthName)
{
    cout << "\n----------------" << MonthName << "----------------\n";
    cout << "\n";
}

void PrintWeekDays()
{
    string DaysOfWeek[7] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
    for (string &Day : DaysOfWeek)
    {
        cout << setw(5) << Day << setw(5);
    }
    cout << "\n";
}

void PrintCalander(short Year, short Month)
{
    const short Rows = 6;
    const short Columns = 7;

    short DaysMonth = CheckMonth(Month, Year);
    short Counter = 1;
    short WeekIndex = GetDayOfWeekIndex(Year, Month, 1);

    string DaysOfWeek[7] = {
        "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};

    int Calander[Rows][Columns] = {};

    // Fill Calendar Matrix
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (i == 0 && j < WeekIndex)
            {
                Calander[i][j] = 0;
            }
            else if (Counter <= DaysMonth)
            {
                Calander[i][j] = Counter;
                Counter++;
            }
            else
            {
                Calander[i][j] = 0;
            }
        }
    }

    // Print Calendar Matrix
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (Calander[i][j] == 0)
                cout << setw(5) << "";
            else
                cout << setw(5) << Calander[i][j];
        }

        cout << "\n";
    }
}

void PrintMonthCalendar(short Year, short Month)
{
    short Current = GetDayOfWeekIndex(Year, Month, 1);
    short NumberOfDays = CheckMonth(Month, Year);
    PrintMonthName(GetMonthName(Month));
    PrintWeekDays();
    int i;

    for (i = 0; i < Current; i++)
        printf("     ");

    for (int j = 1; j <= NumberOfDays; j++)
    {
        printf("%5d", j);

        if (++i == 7)
        {
            i = 0;
            printf("\n");
        }
    }

    if (i != 0)
        printf("\n");
}

void PrintYearCalendar(short Year)
{
    printf("\n _________________________________\n\n");
    printf("\t  Calendar - %d\n", Year);
    printf(" _________________________________\n");
    for (int i = 1; i < 12; i++)
    {
        PrintMonthCalendar(Year, i);
    }
}

int main()
{
    short Year = ReadYear();
    PrintYearCalendar(Year);
    return 0;
}