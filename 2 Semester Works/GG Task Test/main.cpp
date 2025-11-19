#include <iostream>
#include <cassert>
#include <vector>
#include "linked_list.h"

using namespace std;

// Compares the linked list starting at 'head' with the values in the 'expected' vector.
bool listEquals(Node* head, const std::vector<int>& expected) {
    for (int val : expected) {
        if (!head || head->data != val)
            return false;
        head = head->next;
    }
    return head == nullptr;
}

void testDeleteBiggerThanPrevious() {
    // Test 1: {3, 5, 2, 4} -> {3, 2}
    Node* head1 = nullptr;
    insert(head1, 3);
    insert(head1, 5);
    insert(head1, 2);
    insert(head1, 4);
    deleteBiggerThanPrevious(head1);
    assert(listEquals(head1, {3, 2}));
    deleteList(head1);

    // Test 2: {1, 2, 3, 4} -> {1}
    Node* head2 = nullptr;
    insert(head2, 1);
    insert(head2, 2);
    insert(head2, 3);
    insert(head2, 4);
    deleteBiggerThanPrevious(head2);
    assert(listEquals(head2, {1}));
    deleteList(head2);

    // Test 3: {5, 3, 2} -> {5, 3, 2}
    Node* head3 = nullptr;
    insert(head3, 5);
    insert(head3, 3);
    insert(head3, 2);
    deleteBiggerThanPrevious(head3);
    assert(listEquals(head3, {5, 3, 2}));
    deleteList(head3);

    // Test 4: {56, 877, 387, 90, 467, 96, 99} -> {56, 387, 90, 96}
    Node* head4 = nullptr;
    insert(head4, 56);
    insert(head4, 877);
    insert(head4, 387);
    insert(head4, 90);
    insert(head4, 467);
    insert(head4, 96);
    insert(head4, 99);
    deleteBiggerThanPrevious(head4);
    assert(listEquals(head4, {56, 387, 90, 96}));
    deleteList(head4);

}

int main() {
    testDeleteBiggerThanPrevious();
    cout << "All tests passed!" << endl;
    // If we reach here, all tests passed successfully.
    // You can add more tests or functionality as needed.
    return 0;
}
