
#include "Deque.h"
#include <stdexcept>

Deque::Deque(int size)
{
    if (size <= 0)
        throw std::invalid_argument("Deque capacity must be positive.");

    capacity = size;
    arr = new int[capacity];

    frontIndex = 0;
    count = 0;
}

Deque::~Deque()
{
    delete[] arr;
}

void Deque::pushBack(int value)
{
    if (isFull())
        throw std::overflow_error("Deque is full.");

    int rearIndex = (frontIndex + count) % capacity;
    arr[rearIndex] = value;
    count++;
}

void Deque::pushFront(int value)
{
    if (isFull())
        throw std::overflow_error("Deque is full.");

    frontIndex = (frontIndex - 1 + capacity) % capacity;
    arr[frontIndex] = value;
    count++;
}

void Deque::popFront()
{
    if (isEmpty())
        throw std::underflow_error("Deque is empty.");

    frontIndex = (frontIndex + 1) % capacity;
    count--;
}

void Deque::popBack()
{
    if (isEmpty())
        throw std::underflow_error("Deque is empty.");

    count--;
}

int Deque::getFront() const
{
    if (isEmpty())
        throw std::underflow_error("Deque is empty.");

    return arr[frontIndex];
}

int Deque::getBack() const
{
    if (isEmpty())
        throw std::underflow_error("Deque is empty.");

    int rearIndex = (frontIndex + count - 1) % capacity;
    return arr[rearIndex];
}
int Deque::getAt(int index) const
{
    if (index < 0 || index >= count)
        throw std::out_of_range("Invalid Deque index.");

    int actualIndex = (frontIndex + index) % capacity;
    return arr[actualIndex];
}

bool Deque::isEmpty() const
{
    return count == 0;
}

bool Deque::isFull() const
{
    return count == capacity;
}

int Deque::getSize() const
{
    return count;
}

void Deque::clear()
{
    frontIndex = 0;
    count = 0;
}
