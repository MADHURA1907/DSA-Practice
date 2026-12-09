#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {

        int totalDays = 0;

        // Count days in previous years
        for (int i = 1971; i < year; i++) {

            if (i % 400 == 0 || (i % 4 == 0 && i % 100 != 0)) {
                totalDays += 366;
            }
            else {
                totalDays += 365;
            }
        }

        // Days in each month
        int months[] = {31, 28, 31, 30, 31, 30,
                        31, 31, 30, 31, 30, 31};

        // Add February's extra day in leap years
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            months[1] = 29;
        }

        // Count days in previous months
        for (int i = 0; i < month - 1; i++) {
            totalDays += months[i];
        }

        // Add days in the current month
        totalDays += day - 1;

        string weekdays[] = {
            "Friday", "Saturday", "Sunday", "Monday",
            "Tuesday", "Wednesday", "Thursday"
        };

        return weekdays[totalDays % 7];
    }
};

int main()
{
    Solution s;
    cout<<s.dayOfTheWeek(31,8,2019)<<endl;
    return 0;
}