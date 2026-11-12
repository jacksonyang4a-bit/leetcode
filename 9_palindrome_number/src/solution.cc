#include "solution.hpp"

bool Solution::isPalindrome(int x) {
    if (x < 0) {
        return false;
    }
    string num = to_string(x);
    int left = 0;
    int right = num.size() - 1;
    while (right >= left && right >= 0) {
        if (num[left] != num[right]) {
            return false;
        }
        --right;
        ++left;
    }
    return true;
}