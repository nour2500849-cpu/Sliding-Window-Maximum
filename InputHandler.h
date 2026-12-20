#pragma once

#include <vector>
#include <string>

using namespace std;

class InputHandler
{
public:
    static vector<int> parseArray(const string& input);

    static int parseWindowSize(const string& input);
};