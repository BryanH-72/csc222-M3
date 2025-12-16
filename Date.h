#ifndef DATE_H
#define DATE_H

#include <string>

class Date {
private:
    int month;
    int day;
    int year;

public:
    // Constructor with default values
    Date(int m = 1, int d = 1, int y = 1900);

    // Mutator function
    void setDate(int m, int d, int y);

    // Accessor functions
    int getMonth() const { return month; }
    int getDay() const { return day; }
    int getYear() const { return year; }

    // Leap year functions (overloaded)
    bool isLeapYear() const;
    bool isLeapYear(int year) const;

    // Last day of month functions (overloaded)
    int lastDay() const;
    int lastDay(int month, int year) const;

    // Print functions
    std::string printNumeric() const;
    std::string printMonthName() const;
    std::string printDayMonth() const;
};

#endif // DATE_H