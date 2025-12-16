#include "Date.h"
#include <iostream>
#include <sstream>
#include <iomanip>

using namespace std;

// Common leap year calculation (used by both overloads)
bool isLeapYearCalc(int year) {
    return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}

int daysInMonthCalc(int month, int year) {
    switch (month) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 31;
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        return isLeapYearCalc(year) ? 29 : 28;
    default:
        return 0;
    }
}

// Constructor
Date::Date(int m, int d, int y) {
    setDate(m, d, y);
}

// Mutator function
void Date::setDate(int m, int d, int y) {
    // Validate month
    if (m < 1 || m > 12) {
        cerr << "Month invalid" << endl;
        month = 1; day = 1; year = 1900;
        return;
    }

    // Validate year
    if (y <= 0) {
        cerr << "Year invalid" << endl;
        month = 1; day = 1; year = 1900;
        return;
    }

    // Validate day
    int maxDay = daysInMonthCalc(m, y);
    if (d < 1 || d > maxDay) {
        cerr << "Day invalid" << endl;
        month = 1; day = 1; year = 1900;
        return;
    }

    // All valid
    month = m;
    day = d;
    year = y;
}

// Leap year functions
bool Date::isLeapYear() const {
    return isLeapYearCalc(year);
}

bool Date::isLeapYear(int year) const {
    return isLeapYearCalc(year);
}

// Last day functions
int Date::lastDay() const {
    return daysInMonthCalc(month, year);
}

int Date::lastDay(int month, int year) const {
    return daysInMonthCalc(month, year);
}

// Print functions
string Date::printNumeric() const {
    return to_string(month) + "/" + to_string(day) + "/" + to_string(year);
}

string Date::printMonthName() const {
    string months[] = { "January", "February", "March", "April", "May", "June",
                      "July", "August", "September", "October", "November", "December" };
    return months[month - 1] + " " + to_string(day) + ", " + to_string(year);
}

string Date::printDayMonth() const {
    string months[] = { "January", "February", "March", "April", "May", "June",
                      "July", "August", "September", "October", "November", "December" };
    return to_string(day) + " " + months[month - 1] + " " + to_string(year);
}