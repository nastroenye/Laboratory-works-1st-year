/*******************************

Matvey Zlatkovskiy
Student ID: mz24039

A6 - Given n and n integers (At first enter n then n numbers) Calculate the average value of odd numbers of the given numbers.

Date of solution: 9/29/2024

********************************/

#include<iostream>
using namespace std;

int main() {
    char answer;
    int n;
    // Loop continues while the user input in the end is positive
    do {
        // Loop continues until the valid input (n>0) is entered.
        do {
        // Ask user to enter the integer.
        cout << "Please, enter the number of integers. The number must be greater than 0: ";
        cin >> n;
            if (n <= 0) {
                cout << "Error: The number must be greater than 0." << endl;
            }
        } while (n <= 0);
        int sum = 0, count = 0;
        // Loop to enter the integers after their number is entered and calculate the sum of odd numbers.
        for (int i = 0; i < n; ++i) {
            int num;
            cout << "Enter number " << (i + 1) << ":";
            cin >> num;
                // Check if the number is odd.
                if (num % 2 != 0) {
                    sum += num;
                    count++;
                }
        }
        // If there are odd numbers, calculate and display the average.
        if (count > 0) {
            double average = static_cast<double>(sum) / count;
            cout << "The average number of odd numbers is: " << average << endl;
        }
        // If there are no odd numbers, display the message.
        else {
            cout << "No odd numbers were entered." << endl;
        }
        // Ask user if he wants to restart the program.
        do {
        cout << "Do you want to restart? (y/n):";
        cin >> answer;
            // Ask user for the valid input if he enters the wrong answer.
            if (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
                cout << "Please, enter the valid answer. 'y' to restart or 'n' to quit." << endl;
            }
        } while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N');
    } while (answer == 'y' || answer == 'Y');
    cout << "Goodbye!" << endl;
    return 0;
}
