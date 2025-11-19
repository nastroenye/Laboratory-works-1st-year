#include <iostream>
#include <cmath>

using namespace std;

char choice;
int Monthdays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

void Weekday(int day, int month, int year) {

if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)) {
    Monthdays[1] = 29;
} else {
    cout << "Invalid Entry. \n";
    cout << "Do you want to run this program again? (Y/N): ";
    cin >> choice;
    if (choice != 'y' && choice != 'Y') return;
    return;
}

//Function used to adjust for Jan & Feb
if (month == 1) {
    month = 13;
    year--;
}
if (month == 2) {
    month = 14;
    year--;
}
//Calculation used for the century and year
int a = year % 100;
int b = year / 100;

//Formula used for getting weekday
int w = (day + 13 * (month + 1) / 5 + a + a / 4 + b / 4 + 5 * b) % 7;

//The weekdays
switch (w) {
case 0:
    cout << "Saturday";
    break;
case 1:
    cout << "Sunday";
    break;
case 2:
    cout << "Monday";
    break;
case 3:
    cout << "Tuesday";
    break;
case 4:
    cout << "Wednesday";
    break;
case 5:
    cout << "Thursday";
    break;
case 6:
    cout << "Friday";
    break;
    }

}

//The variables
int main() {
    int day, month, year;
    char choice;

//input & for day
do {
    cout << "Enter day: ";
cin >> day;

if (day < 1 or day > 31) { //Validation of day
    cout << "Invalid Entry. \n";
    cout << "Do you want to run this program again? (Y/N): ";
    cin >> choice;
    if (choice != 'y' && choice != 'Y') break;
    continue;
}

//Input & for month
cout << "Enter month: ";
cin >> month;

if (month < 1 or month > 12) { //Validation of month
    cout << "Invalid Entry. \n";
    cout << "Do you want to run this program again? (Y/N): ";
    cin >> choice;
    if (choice != 'y' && choice != 'Y') break;
    continue;
}

//Input & for Year
cout << "Enter year: ";
cin >> year;

//Output of the weekday
 cout << "The date " << day << "/" << month << "/" << year << " is a ";
 Weekday(day, month, year);
 if (day >= 1 && day <= Monthdays[month - 1]) {
 cout << "." << endl;
 } else {
    cout << "Do you want to run this program again? (Y/N): ";
    cin >> choice;
    if (choice != 'y' && choice != 'Y') break;
    continue;
 }

 //Validation of year
 if (year < 1000 || year > 9999) {
        cout << " invalid entry. \n";
 }

 //Leap year calculation
 else if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        cout << year << " falls on a leap year \n";
 }
 else {
    cout << year << " is not a leap year \n";
 }
cout << "============================================== \n";
 cout << "Do you want to run this program again? (Y/N): ";
 cin >> choice;
 } while (choice == 'y' || choice == 'Y');
    return 0; //End of Program
}
