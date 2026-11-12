#include "solution.hpp"

int Solution::reverse(int x) {
    const string extr = "2147483648";
    string num = to_string(x);
    if (x < 0) {
        num.erase(num.begin());
    }
    if (num.size() > 10) {
        return 0;
    }
    else if (num.size() == 10) {
        for (int i = 9; i >= 0; --i) {
            if (num[i] > extr[9 - i]) {
                return 0;
            }
            if (num[i] < extr[9 - i]) {
                break;
            }
        }
    }
    int left = 0;
    int right = num.size() - 1;
    while (right >= left) {
        char temp = num[left];
        num[left] = num[right];
        num[right] = temp;
       --right;
        ++left;
    }
    int output = stoi(num);
    return x > 0 ? output : -output;
}