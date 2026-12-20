#pragma once

#include <vector>
#include <string>
#include "SlidingWindow.h"
#include "Deque.h"

using namespace std;

class Algorithm
{
public:
    static vector<int> findMaximum(const SlidingWindow& window);

    static vector<string> getVisualizationSteps(
        const SlidingWindow& window
    );
};