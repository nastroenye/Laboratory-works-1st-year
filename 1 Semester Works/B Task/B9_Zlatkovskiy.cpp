/***
Student: Matvey Zlatkovskiy
Student ID: mz24039
Task: B6 - Given three natural numbers which denote date (day, month, year). Create function which returns next date. The solution should also contain auxiliary functions for date validation and for leap year checking.
Date of Solution: 27/10/2024
***/
#include<iostream>
using namespace std;
// Leap year checker.
bool IsLeapYear(int year) {
    return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}
// Valid date checker.
bool IsValidDate(int day, int month, int year) {
    if (day < 1 || month < 1 || month > 12 || year < 1) {
        return false;
    }
    int DaysInMonth;
    // Day count for February. Check if it's leap year or not.
    if (month == 2) {
        DaysInMonth = IsLeapYear(year)? 29 : 28;
    }
    // Day count for April, June, September and November.
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        DaysInMonth = 30;
    }
    // Day count for other months.
    else {
        DaysInMonth = 31;
    }
    // Is day within the range of days in month.
    return day <= DaysInMonth;
}
// Calculate the next date.
void NextDate(int &day, int &month, int &year) {
    int DaysInMonth;
    if (month == 2) {
        DaysInMonth = IsLeapYear(year)? 29 : 28;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        DaysInMonth = 30;
    }
    else {
        DaysInMonth = 31;
    }
    // Next day.
    day++;
    // Go to next month and reset day count if day number exceeds the day count in the current month.
    if (day > DaysInMonth) {
        day = 1;
        month++;
    }
    // Go to next year and reset the month count if month number exceeds the 12.
    if (month > 12) {
        month = 1;
        year++;
    }
}
int main(){
    char answer;
    do{
        int day, month, year;
        // Ask user to enter the date.
        cout << "Please, enter a date as 'dd mm yyyy' using natural numbers: ";
        cin >> day >> month >> year;
        // Show error if user enters invalid date.
        while (!IsValidDate(day, month, year)) {
                cout << "ERROR! Invalid date. please, try again: ";
                cin >> day >> month >> year;
        }
        // Show next date from entered one.
        NextDate(day, month, year);
        cout << "The next date is: " << day << "/" << month << "/" << year << endl;
        // Ask user if they want to restart the code.
        do {
            cout << "Do you want to restart? (y/n): ";
            cin >> answer;
            // Show error if user enters invalid input.
            while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
                if (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
                    cout << "ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program: ";
                    cin >> answer;
                }
            }
            } while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N');
        } while (answer == 'y' || answer == 'Y');
    return 0;
}
