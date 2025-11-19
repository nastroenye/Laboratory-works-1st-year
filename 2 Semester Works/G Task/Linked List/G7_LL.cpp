/***
Student: Matvey Zlatkovskiy
Student ID: mz24039
Task: G7. Create function to delete from list all elements with bigger value than previous element (before any element is deleted).
Date of Solution: 03/04/2025.
***/

#include <iostream>
#include <limits>
using namespace std;

// Node structure for the linked list
struct Node {
    int data;
    Node* next;
};
// Function to insert a new node at the end of the list
void insert(Node*& head, int value) {
    Node* newNode = new Node{value, nullptr};
    if (!head) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
// Function to delete all elements with a value greater than the previous element
void deleteBiggerThanPrevious(Node*& head) {
    if (!head || !head->next) return; // If list has only one element, do nothing

    // First: identify the values for deletion
    Node* prev = head;
    Node* curr = head->next;
    bool* toDelete = new bool[100](); // 100 for convenience
    int index = 1; // Start from the second node. If to start from the first one then the first node will be deleted as it is compares to non-existent node.
    while (curr) {
        if (curr->data > prev->data) {
            toDelete[index] = true; // Mark the node for deletion
        }
        prev = curr;
        curr = curr->next;
        index++;
    }

    // Second: Delete identified values
    Node* dummy = new Node{-1, head};
    prev = dummy;
    curr = head;
    index = 0;
    while (curr) {
        if (toDelete[index]) {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        } else {
            prev = curr;
            curr = curr->next;
        }
        index++;
    }
    head = dummy->next;
    delete dummy;
    delete[] toDelete;
}
// Function to print the linked list
void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}
// Main function
int main() {
    // Restart the program
    char answer;
    do {
    Node* head = nullptr;

    // Insert elements into the list
    int n, value;
    cout << "Enter the number of elements to insert: ";
    // List cannot be smaller than 0
    while (!(cin >> n) || n < 0) {
        cout << "ERROR! Please enter a valid positive integer: ";
        // Prevents error cycling multiple times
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
n: 7, values: 56 877 387 90 467 96 99                        46 387 90 96
RESTARTING
Y or y                                                       Restarting
N or n                                                       Process returned 0
5                                                            ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program:
Hello                                                        ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program:
*/
