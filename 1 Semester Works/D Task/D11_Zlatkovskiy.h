/****************************

Class for lab assignment D11

****************************/
#ifndef D11_ZLATKOVSKIY_H
#define D11_ZLATKOVSKIY_H

class QueueOfLetters {
private:
    char queue[5];
    int front;
    int rear;
    int count;

public:
    // Constructor
    QueueOfLetters();

    // Destructor
    ~QueueOfLetters();

    // Add element to queue.
    void enqueue(char letter);

    // Remove element from queue.
    char dequeue();

    // Return count of elements in queue.
    int Count() const;

    // Check if queue is empty
    bool IsEmpty() const;
};

#endif // D11_ZLATKOVSKIY_H
