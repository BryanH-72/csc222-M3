#include "Date.h"
#include <iostream>

using namespace std;

int main() {
    cout << "========== DATE CLASS TEST PROGRAM ==========" << endl << endl;

    // Test 1: Default constructor
    cout << "Test 1 - Default constructor:" << endl;
    Date date1;
    cout << "Default date: " << date1.printNumeric() << endl << endl;

    // Test 2: Constructor with valid date
    cout << "Test 2 - Constructor with valid date (2/28/2009):" << endl;
    Date date2(2, 28, 2009);
    cout << "Created: " << date2.printNumeric() << endl << endl;

    // Test 3: Constructor with invalid month
    cout << "Test 3 - Constructor with invalid month (45, 2, 2009):" << endl;
    Date date3(45, 2, 2009);
    cout << "Result: " << date3.printNumeric() << endl << endl;

    // Test 4: Constructor with invalid day
    cout << "Test 4 - Constructor with invalid day (2, 29, 2009):" << endl;
    Date date4(2, 29, 2009);
    cout << "Result: " << date4.printNumeric() << endl << endl;

    // Test 5: setDate with bad month
    cout << "Test 5 - setDate with bad month (13, 1, 2023):" << endl;
    date2.setDate(13, 1, 2023);
    cout << "Result: " << date2.printNumeric() << endl << endl;

    // Test 6: setDate with bad day
    cout << "Test 6 - setDate with bad day (4, 31, 2009):" << endl;
    Date date6;
    date6.setDate(4, 31, 2009);
    cout << "Result: " << date6.printNumeric() << endl << endl;

    // Test 7: Leap year test with bad date
    cout << "Test 7 - Leap year test with invalid date (2/29/2009):" << endl;
    Date date7(2, 29, 2009);
    cout << "Is leap year? " << (date7.isLeapYear() ? "Yes" : "No") << endl;
    cout << "Date: " << date7.printNumeric() << endl << endl;

    // Test 8: Leap year test with good leap date
    cout << "Test 8 - Leap year test with valid leap date (2/29/2008):" << endl;
    Date date8(2, 29, 2008);
    cout << "Created: " << date8.printNumeric() << endl;
    cout << "Is leap year? " << (date8.isLeapYear() ? "Yes" : "No") << endl;
    // FIXED LINE 51: Using the public overloaded function
    cout << "Is 2020 a leap year? " << (date8.isLeapYear(2020) ? "Yes" : "No") << endl << endl;

    // Test 9: Test last day functions
    cout << "Test 9 - Last day functions:" << endl;
    Date testDate(6, 15, 2023);
    cout << "Current date: " << testDate.printNumeric() << endl;
    cout << "Last day of current month: " << testDate.lastDay() << endl;
    cout << "Last day of Feb 2023: " << testDate.lastDay(2, 2023) << endl;
    cout << "Last day of Feb 2024: " << testDate.lastDay(2, 2024) << endl << endl;

    // Test 10: All print formats
    cout << "Test 10 - All print formats:" << endl;
    Date formatDate(12, 25, 2023);
    cout << "1. Numeric format: " << formatDate.printNumeric() << endl;
    cout << "2. Month name format: " << formatDate.printMonthName() << endl;
    cout << "3. Day-month format: " << formatDate.printDayMonth() << endl << endl;

    // Test 11: Accessor functions
    cout << "Test 11 - Accessor functions:" << endl;
    cout << "Month: " << formatDate.getMonth() << endl;
    cout << "Day: " << formatDate.getDay() << endl;
    cout << "Year: " << formatDate.getYear() << endl;

    cout << endl << "========== END OF TESTS ==========" << endl;

    return 0;
}