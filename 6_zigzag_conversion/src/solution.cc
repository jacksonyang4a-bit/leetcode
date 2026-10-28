#include "solution.hpp"

string Solution::convert(string s, int numRows) {
    if (numRows == 1) {
        return s;
    }
    int cycle = numRows * 2 - 2;
    vector<vector<char>> diagram(numRows);
    for (unsigned int i = 0; i < s.size(); ++i) {
        int row = (i % cycle >= numRows ? cycle - i % cycle : i % cycle);
        diagram[row].push_back(s[i]);
    }
    string output;
    for (unsigned int i = 0; i < numRows; ++i) {
        for (unsigned int j = 0; j < diagram[i].size(); ++j) {
            output.push_back(diagram[i][j]);
        }
    }
    return output;
}