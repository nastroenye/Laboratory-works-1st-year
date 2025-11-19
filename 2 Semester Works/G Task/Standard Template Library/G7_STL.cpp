/***
Student: Matvey Zlatkovskiy
Student ID: mz24039
Task: G7. Create function to delete from list all elements with bigger value than previous element (before any element is deleted).
Date of Solution: 06/04/2025.
***/

#include <iostream>
#include <list>
#include <limits>
using namespace std;

// Function to delete all elements with a value greater than the previous element
void deleteBiggerThanPrevious(list<int>& lst) {
    if (lst.size() <= 1) return;

    list<list<int>::iterator> toDelete;

    auto prev = lst.begin();
    auto curr = next(prev);

    // First: identify the values for deletion
    while (curr != lst.end()) {
        if (*curr > *prev) {
            toDelete.push_back(curr);
        }
        ++prev;
        ++curr;
    }

    // Second: Delete identified values
    for (auto it : toDelete) {
        lst.erase(it);
    }
}

// Function to print the linked list
void printList(const list<int>& lst) {
    for (const int& value : lst) {
        cout << value << " ";
    }
    cout << endl;
}

// Main function
int main() {
    char answer;
    do {
        list<int> lst;

        // Insert elements into the list
        int n, value;
        cout << "Enter the number of elements to insert: ";
        while (!(cin >> n) || n < 0) {
            cout << "ERROR! Please enter a valid positive integer: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        for (int i = 0; i < n; ++i) {
            cout << "Enter value for element " << i + 1 << ": ";
            while (!(cin >> value)) {
                cout << "ERROR! Please enter a valid integer: ";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            lst.push_back(value);
        }

        cout << "Original list: ";
        printList(lst);

        // Delete elements with value greater than the previous element
        deleteBiggerThanPrevious(lst);

        cout << "Modified list: ";
        printList(lst);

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
n: 7, values: 56 877 387 90 467 96 99                        46 387 90 96

RESTARTING
Y or y                                                       Restarting
N or n                                                       Process returned 0
5                                                            ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program:
Hello                                                        ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program:
*/

