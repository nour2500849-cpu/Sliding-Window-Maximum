#pragma once

class Deque
{
private:
    int* arr;
    int capacity;
    int frontIndex;
    int count;

public:
    Deque(int size);
    ~Deque();

    void pushBack(int value);
    void pushFront(int value);

    void popBack();
    void popFront();

    int getFront() const;
    int getBack() const;
    int getAt(int index) const;

    bool isEmpty() const;
    bool isFull() const;
    int getSize() const;

    void clear();
};