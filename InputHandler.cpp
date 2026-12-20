#include "InputHandler.h"
#include <sstream>
#include <stdexcept>

vector<int> InputHandler::parseArray(const string& input)
{
    vector<int> numbers;
    stringstream ss(input);
    int value;

    while (ss >> value)
    {
        numbers.push_back(value);
    }
    if (numbers.empty())
    {
        throw invalid_argument("Please enter valid array numbers.");
    }
    ss.clear();
    ss.str(input);

    string token;
    while (ss >> token)
    {
        try
        {
            size_t pos;
            stoi(token, &pos);

            if (pos != token.length())
            {
                throw invalid_argument("Invalid array input.");
            }
        }
        catch (...)
        {
            throw invalid_argument("Please enter numbers separated by spaces.");
        }
    }

    return numbers;
}

int InputHandler::parseWindowSize(const string& input)
{
    try
    {
        size_t pos;
        int k = stoi(input, &pos);

        if (pos != input.length() || k <= 0)
        {
            throw invalid_argument("Window size must be a positive integer.");
        }

        return k;
    }
    catch (...)
    {
        throw invalid_argument("Please enter a valid positive window size.");
    }
}