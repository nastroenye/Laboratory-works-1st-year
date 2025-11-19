#include <iostream>

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// Function to remove odd numbers that appear before an odd number following an even number
void deleteOddsBeforeOddAfterEven(Node*& head) {
    if (!head || !head->next) return; // Empty list or single element

    Node* dummy = new Node(0); // Temporary dummy node to handle edge cases
    dummy->next = head;
    Node* prev = dummy;
    Node* current = head;
    bool evenFound = false; // Flag to track if we've encountered an even number

    while (current && current->next) {
        if (current->data % 2 == 0) {
            evenFound = true; // Mark that we've seen an even number
        } else if (evenFound && current->next->data % 2 != 0) {
            // If the next number is an odd number, remove the current odd
            prev->next = current->next;
            delete current;
            current = prev->next;
            continue; // Continue without updating prev to check the next number
        }

        prev = current;
        current = current->next;
    }

    head = dummy->next;
    delete dummy;
}

// Helper function to print the linked list
void printList(Node* head) {
    while (head) {
        std::cout << head->data << " ";
        head = head->next;
    }
    std::cout << std::endl;
}

// Helper function to free the linked list memory
void deleteList(Node*& head) {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

// Test the function
int main() {
    // Creating the linked list: 4 -> 3 -> 5 -> 1 -> 4 -> 6 -> 7 -> 9
    Node* head = new Node(4);
    head->next = new Node(3);
    head->next->next = new Node(5);
    head->next->next->next = new Node(1);
    head->next->next->next->next = new Node(4);
    head->next->next->next->next->next = new Node(6);
    head->next->next->next->next->next->next = new Node(7);
    head->next->next->next->next->next->next->next = new Node(9);

    std::cout << "Before: ";
    printList(head);

    deleteOddsBeforeOddAfterEven(head);

    std::cout << "After: ";
    printList(head);

    deleteList(head); // Free memory
    return 0;
}
