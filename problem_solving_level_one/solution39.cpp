#include <iostream>
using namespace std;

struct stTime
{
    int days;
    int hours;
    int minutes;
    int seconds;
};

int ReadNumber(string message)
{
    int number;
    cout << message;
    cin >> number;
    return number;
}

int TotalSeconds(stTime time)
{
    return time.days * 86400 + time.hours * 3600 + time.minutes * 60 + time.seconds;
}

stTime SecondsToTime(int totalSeconds)
{
    stTime time;

    time.days = totalSeconds / 86400;
    totalSeconds %= 86400;

    time.hours = totalSeconds / 3600;
    totalSeconds %= 3600;

    time.minutes = totalSeconds / 60;
    time.seconds = totalSeconds % 60;

    return time;
}

void PrintTime(stTime time)
{
    cout << time.days << ":"
         << time.hours << ":"
         << time.minutes << ":"
         << time.seconds << endl;
}

int main()
{
    stTime time;

    time.days = ReadNumber("Please Enter Days: ");
    time.hours = ReadNumber("Please Enter Hours: ");
    time.minutes = ReadNumber("Please Enter Minutes: ");
    time.seconds = ReadNumber("Please Enter Seconds: ");

    int totalSeconds = TotalSeconds(time);

    cout << "Total Seconds: " << totalSeconds << endl;

    stTime convertedTime = SecondsToTime(totalSeconds);

    PrintTime(convertedTime);

    return 0;
}