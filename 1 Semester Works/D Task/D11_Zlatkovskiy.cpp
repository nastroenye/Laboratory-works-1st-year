/******************************

Methods for lab assignment D11

******************************/
#include "D11_Zlatkovskiy.h"
#include <iostream>
// Constructor. front - starting position. rear - next position
QueueOfLetters::QueueOfLetters() : front(0), rear(0), count(0) {
    std::cout << "Queue of letters created." << std::endl;
}
// Destructor
QueueOfLetters::~QueueOfLetters() {
    std::cout << "Queue of letters destroyed. Number of elements removed: " << count << std::endl;
}
// Add element
void QueueOfLetters::enqueue(char letter) {
    if (count < 5) {
        queue[rear] = letter;
        rear = (rear + 1) % 5; // Circular logic queue to move rear forward
        count++;
        std::cout << "Enqueued: " << letter << std::endl;
    } else {
        std::cout << "Queue is full. Cannot enqueue " << letter << "." << std::endl;
    }
}
// Remove element
char QueueOfLetters::dequeue() {
    if (count > 0) {
        char letter = queue[front];
        front = (front + 1) % 5; // Circular logic queue to move front forward
        count--;
        std::cout << "Dequeued: " << letter << std::endl;
        return letter;
    } /*** else {
        std::cout << "Queue is empty. Nothing to dequeue." << std::endl;
        return '\0';
    } ***/
}
// Return count
int QueueOfLetters::Count() const {
    return count;
}
// Is queue empty
bool QueueOfLetters::IsEmpty() const {
    return count == 0;
}
