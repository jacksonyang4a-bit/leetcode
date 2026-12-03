#include "solution.hpp"

vector<string> Solution::letterCombinations(string digits) {
    if (digits.empty()) return {};                          // fix 4: empty input

    vector<vector<string>> table(8);
    table[0] = {"a", "b", "c"};
    table[1] = {"d", "e", "f"};
    table[2] = {"g", "h", "i"};
    table[3] = {"j", "k", "l"};
    table[4] = {"m", "n", "o"};
    table[5] = {"p", "q", "r", "s"};
    table[6] = {"t", "u", "v"};
    table[7] = {"w", "x", "y", "z"};

    vector<string> result;
    int rep = 1;
    for (int i = digits.size() - 1; i > 0; --i) {           // fix 2: start at last valid index
        rep *= table[(int)(digits[i]) - 50].size();
    }
    for (int i = 0; i < table[(int)(digits[0]) - 50].size(); ++i) {
        int count = 0;
        while (count < rep) {
            result.push_back(table[(int)(digits[0]) - 50][i]);
            ++count;
        }
    }

    int total = result.size();                              // fix 3: total number of combinations
    for (int i = 1; i < digits.size(); ++i) {
        rep = 1;
        for (int j = i + 1; j < digits.size(); ++j) {
            rep *= table[(int)(digits[j]) - 50].size();
        }

        int letters  = table[(int)(digits[i]) - 50].size();
        int cycleLen = letters * rep;                       // length of one cycle
        int cycles   = total / cycleLen;                    // how many cycles fit

        for (int j = 0; j < cycles; ++j) {
            for (int k = 0; k < letters; ++k) {
                int count = 0;
                while (count < rep) {
                    result[j * cycleLen + k * rep + count] += table[(int)(digits[i]) - 50][k];
                    ++count;
                }
            }
        }
    }
    return result;
}
