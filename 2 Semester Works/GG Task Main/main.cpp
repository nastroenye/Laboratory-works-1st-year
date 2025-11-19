/***
Student: Matvey Zlatkovskiy
Student ID: mz24039
Task: GG. Task G7 Complemented by two additional elements. G7: Create function to delete from list all elements with bigger value than previous element (before any element is deleted).
x) at least one of the data checkings should be implemented using exception handling. Line 92-103
y) at least one of the function (preferably, the central one) should be unit-tested
at least three test cases should be provided;
(1) this function should be put in a separate file (to function main)
(2) you should create another project just for unit-testing (so, the regular project, and testing project). Tips: the last lab work of the previous semester (about classes) with hard-coded main function is very close to the concept of such a unit-testing project.
Date of Solution: 18/04/2025.
***/

#include "linked_list.h"
#include <iostream>
#include <limits>
#include <stdexcept>

using namespace std;

// Main function
int main() {
    // Restart the program
    char answer;
    do {
    Node* head = nullptr;

    // Insert elements into the list
    int n, value;
    cout << "Enter the number of elements to insert: ";
    // X: Exception Handling for list so it cannot be smaller than 0
    try {
        if (!(cin >> n) || n < 0) {
            throw invalid_argument("ERROR! Please enter a valid positive integer.");
        }
    // Prevents error cycling multiple times
    } catch (const invalid_argument& e) {
        cout << e.what() << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        continue;
    }
    for (int i = 0; i < n; ++i) {
        cout << "Enter value for element " << i + 1 << ": ";
        while (!(cin >> value)) {
            cout << "ERROR! Please enter a valid integer: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        insert(head, value);
    }
    cout << "Original list: ";
    printList(head);
    // Delete elements with value greater than the previous element
    deleteBiggerThanPrevious(head);
    cout << "Modified list: ";
    printList(head);
    cout << "Do you want to restart? (y/n): ";
            cin >> answer;
            while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
                cout << "ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program: ";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cin >> answer;
            }
            if (answer == 'y' || answer == 'Y') {
                cout << "Restarting." << endl;
            }
    } while (answer == 'y' || answer == 'Y');
    return 0;
}

/*
MAIN FUNCTION
INPUT                                                        OUTPUT
n: 4, values: 5 4 3 2                                        5 4 3 2
n: 0
n: 1, values: 1000                                           1000
n: 6, values: 5 4 6 2 1 4                                    5 4 2 1
n: 5, values: 1 2 3 4 5                                      1
n: a                                                         ERROR! Please enter a valid positive integer:
ERROR! Please enter a valid positive integer: abc            ERROR! Please enter a valid positive integer:
ERROR! Please enter a valid positive integer: 4              Enter value for element 1:
Enter value for element 1: a                                 ERROR! Please enter a valid integer:
ERROR! Please enter a valid integer: 34                      Enter value for element 2:
n: 7, values: 56 877 387 90 467 96 99                        56 387 90 96
RESTARTING
Y or y                                                       Restarting
N or n                                                       Process returned 0
5                                                            ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program:
Hello                                                        ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program:
*/
