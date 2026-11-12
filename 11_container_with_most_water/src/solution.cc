#include "solution.hpp"

int Solution::maxArea(vector<int>& height) {
    int i = 0;
    int j = height.size() - 1;
    int best = 0;
    while (i != j) {
        int low = height[i] > height[j] ? height[j] : height[i];
        int area = low * (j - i);
        if (area > best) {
            best = area;
        }
        if (low == height[i]) {
            ++i;
        }
        else {
            --j;
        }
    }
    return best;
}