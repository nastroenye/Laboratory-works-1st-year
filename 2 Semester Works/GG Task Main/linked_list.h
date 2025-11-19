#ifndef LINKED_LIST_H
#define LINKED_LIST_H

struct Node {
    int data;
    Node* next;
};

void insert(Node*& head, int value);
void deleteBiggerThanPrevious(Node*& head);
void printList(Node* head);
void deleteList(Node*& head); // For cleanup in tests

#endif
