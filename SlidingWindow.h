#pragma once

#include <vector>
using namespace std;

class SlidingWindow
{
private:
    vector<int> numbers;
    int windowSize;

public:
    SlidingWindow(const vector<int>& arr, int k);

    const vector<int>& getNumbers() const;
    int getWindowSize() const;

    bool isValid() const;
};