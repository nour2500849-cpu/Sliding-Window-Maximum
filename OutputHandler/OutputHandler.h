#pragma once

#include <vector>
#include <string>
#include <sstream>

using namespace std;

class OutputHandler
{
public:
    static string formatResults(const vector<int>& results);

    static string formatDequeState(const vector<int>& dequeValues);
};