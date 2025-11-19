/*******************************

Matvey Zlatkovskiy
Student ID: mz24039

A6 - Given n and n integers (At first enter n then n numbers) Calculate the average value of odd numbers of the given numbers.

Date of solution: 9/24/2024

********************************/

#include<iostream>
using namespace std;

int main() {
    //User input.
    int firstNum{}, secondNum{};
    char answer;
    //The main loop. Gives the opportunity to repeat the code.
    do {
        //Loop if first number is bigger than second.
        do {
        //Ask the user to input two integers.
        cout << "Enter two numbers, the first must be smaller than the second."<< endl;
        cout << endl;
        cout << "Enter first integer: ";
        cin >> firstNum;
        cout << endl;
        cout << "Enter the second integer: ";
        cin >> secondNum;
            //Check if the first number is bigger than second.
            if (firstNum >= secondNum) {
                cout << "Error: The first number must be smaller than the second one." << endl;
                cout << endl;
            }
        //If first nuumber is in fact bigger then return to the start and ask user to enter numbers right this time.
            } while (firstNum >= secondNum);
            //Find the odd numbers between between two integers.
            int sum = 0, count = 0;
            for(int i = firstNum + 1; i < secondNum; ++i) {
                if (i % 2 != 0) {
                    sum += i;
                    count++;
                }
            }
            //Find the average value of odd numbers between two integers.
            if (count > 0) {
                float average = static_cast<float>(sum) / count;
                cout << "The average of the odd numbers between " << firstNum << " and " << secondNum << " is: " << average << endl;
            }   //The message appears when there is no possibility to find odd numbers and calculate the average value.
                else {
                cout << "No average of odd numbers between " << firstNum << " and " << secondNum << "." << endl;
                }
        //Ask the user if he wants to repeat the program.
        do {
        cout << "Do you want to restart? (y/n):";
        cin >> answer;
            //If user enters invalid input (not y/n), the code does not continue and ask the user to enter the correct input.
            if (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
                cout << "Please, enter the valid answer. 'y' to restart or 'n' to quit." << endl;
                cout << endl;
            }
        //Part with asking the user to enter y/n will repeat itself until the y/n is entered.
        } while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N');
    //Code will repeat itself until the negative answer will be entered.
    } while (answer == 'y' || answer == 'Y');

return 0;

}
