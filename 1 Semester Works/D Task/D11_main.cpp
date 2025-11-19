/**********************************************************************************************************************************************

Student: Matvey Zlatkovskiy
Student ID: mz24039
Task: D11. Create class "Queue of letters" (queue - first in first out!), where array of chars is saved and length of queue. Queue length = 5.
Date of Solution: 13/12/2024.

**********************************************************************************************************************************************/
#include "D11_Zlatkovskiy.h"
#include "D11_Zlatkovskiy.cpp"
#include <iostream>
using namespace std;

int main() {
    QueueOfLetters queue;
    // Enqueue something
    queue.enqueue('L');
    queue.enqueue('I');
    queue.enqueue('N');
    queue.enqueue('U');
    queue.enqueue('X');
    queue.enqueue('W'); // Queue is full

    // Display number of elements
    std::cout << "Number of elements in queue: " << queue.Count() << std::endl;

    // Dequeue
    queue.dequeue();
    queue.dequeue();

    // Display number of elements again
    std::cout << "Number of elements in queue: " << queue.Count() << std::endl;

    // Check if queue is empty
    if (queue.IsEmpty()) {
                cout << "The queue is empty.\n";
            } else {
                cout << "The queue is not empty.\n";
            }
    // Dequeue more
    queue.dequeue();
    queue.dequeue();
    queue.dequeue();

    // Check if queue is empty again
    if (queue.IsEmpty()) {
                cout << "The queue is empty.\n";
            } else {
                cout << "The queue is not empty.\n";
            }
    // Nothing happens and no output. remove the comment brackets for block of code in D11_Zlatkovskiy.cpp if the output is needed
    queue.dequeue();
    queue.dequeue();
    queue.dequeue();

    // Enqueue something again
    queue.enqueue('W');
    queue.enqueue('I');
    queue.enqueue('N');

    std::cout << "Program finished." << std::endl;
    return 0;
}

