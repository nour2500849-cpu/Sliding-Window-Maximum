#include "OutputHandler.h"

string OutputHandler::formatResults(const vector<int>& results)
{
    stringstream output;
    output << "Sliding Window Maximum Results:\n\n";
    for (int i = 0; i < static_cast<int>(results.size()); i++)
    {
        output << "Window " << i + 1
            << ": " << results[i] << "\n";
    }
    return output.str();
}
string OutputHandler::formatDequeState(const vector<int>& dequeValues)
{
    stringstream output;
    output << "Current Deque State:\n";
    if (dequeValues.empty())
    {
        output << "Deque is empty.\n";
    }
    else
    {
    output << "Front -> ";
        for (int i = 0; i < static_cast<int>(dequeValues.size()); i++)
        {
            output << dequeValues[i];
            if (i < static_cast<int>(dequeValues.size()) - 1)
                output << " | ";
        }
        output << " <- Back\n";
    }
    return output.str();
}