#include "solution.hpp"

bool Solution::isValid(string s) {
    char record[10000];
    int curr = 0;
    for (unsigned int i = 0; i < s.length(); ++i) {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            record[curr] = s[i];
            ++curr;
        }
        else if (s[i] == ')') {
            if (curr == 0) {
                return false;
            }
            --curr;
            if (record[curr] != '(') {
                return false;
            }
        }
        else if (s[i] == ']') {
            if (curr == 0) {
                return false;
            }
            --curr;
            if (record[curr] != '[') {
                return false;
            }
        }
        else if (s[i] == '}') {
            if (curr == 0) {
                return false;
            }
            --curr;
            if (record[curr] != '{') {
                return false;
            }
        }
    }
    return curr == 0;
}
