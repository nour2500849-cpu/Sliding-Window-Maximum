#include "SlidingWindow.h"
#include <stdexcept>

SlidingWindow::SlidingWindow(const vector<int>& arr, int k)
{
    if (k <= 0 || k > static_cast<int>(arr.size()))
    {
        throw invalid_argument("Invalid window size.");
    }

    numbers = arr;
    windowSize = k;
}

const vector<int>& SlidingWindow::getNumbers() const
{
    return numbers;
}

int SlidingWindow::getWindowSize() const
{
    return windowSize;
}

bool SlidingWindow::isValid() const
{
    return !numbers.empty() &&
        windowSize > 0 &&
        windowSize <= static_cast<int>(numbers.size());
}