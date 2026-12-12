#pragma once

#include <iostream>

namespace TimeLib
{

    using namespace std;

    inline float CaluclateDaysFromHours(int hours)
    {
        return (float)hours / 24;
    }

    inline float CaluclateWeeksFromHours(int hours)
    {
        return (float)hours / (7 * 24);
    }

    struct stTime
    {
        int days;
        int hours;
        int minutes;
        int seconds;
    };

    inline int TotalSeconds(stTime time)
    {
        return time.days * 86400 + time.hours * 3600 + time.minutes * 60 + time.seconds;
    }

    inline stTime SecondsToTime(int totalSeconds)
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

    inline void PrintTime(stTime time)
    {
        cout << time.days << ":"
             << time.hours << ":"
             << time.minutes << ":"
             << time.seconds << endl;
    }
}
