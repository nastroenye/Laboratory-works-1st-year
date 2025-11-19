#include "linked_list.h"
#include <iostream>
using namespace std;

// Function to insert a new node at the end of the list
void insert(Node*& head, int value) {
    Node* newNode = new Node{value, nullptr};
    if (!head) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next) temp = temp->next;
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

// Function to delete the linked list
void deleteList(Node*& head) {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

