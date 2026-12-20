
#include "Algorithm.h"
#include <sstream>

// Calculate maximum value in each sliding window
vector<int> Algorithm::findMaximum(const SlidingWindow& window)
{
    vector<int> result;

    const vector<int>& numbers = window.getNumbers();

    int k = window.getWindowSize();
    int n = static_cast<int>(numbers.size());

    Deque dq(k);

    for (int i = 0; i < n; i++)
    {
        while (!dq.isEmpty() && dq.getFront() <= i - k)
        {
            dq.popFront();
        }

        while (!dq.isEmpty() &&
            numbers[dq.getBack()] <= numbers[i])
        {
            dq.popBack();
        }

        dq.pushBack(i);

        if (i >= k - 1)
        {
            result.push_back(numbers[dq.getFront()]);
        }
    }

    return result;
}

// Record all Monotonic Deque operations
vector<string> Algorithm::getVisualizationSteps(
    const SlidingWindow& window)
{
    vector<string> steps;

    const vector<int>& numbers = window.getNumbers();

    int k = window.getWindowSize();
    int n = static_cast<int>(numbers.size());

    Deque dq(k);

    for (int i = 0; i < n; i++)
    {
        stringstream step;

        step << "Processing element: " << numbers[i]
            << " (Index " << i << ")\n";

        // Remove indices outside the current window
        while (!dq.isEmpty() && dq.getFront() <= i - k)
        {
            step << "Removed expired element: "
                << numbers[dq.getFront()] << "\n";

            dq.popFront();
        }

        // Remove smaller elements from the back
        while (!dq.isEmpty() &&
            numbers[dq.getBack()] <= numbers[i])
        {
            step << "Removed smaller element: "
                << numbers[dq.getBack()] << "\n";

            dq.popBack();
        }

        // Add current index
        dq.pushBack(i);

        step << "Added element: " << numbers[i] << "\n";

        // Display current Deque
        step << "Deque: Front -> ";

        for (int j = 0; j < dq.getSize(); j++)
        {
            int index = dq.getAt(j);

            step << numbers[index];

            if (j < dq.getSize() - 1)
                step << " | ";
        }

        step << " <- Back\n";

        // Display current maximum
        if (i >= k - 1)
        {
            step << "Window Maximum: "
                << numbers[dq.getFront()] << "\n";
        }

        step << "-----------------------------\n";

        steps.push_back(step.str());
    }

    return steps;
}
