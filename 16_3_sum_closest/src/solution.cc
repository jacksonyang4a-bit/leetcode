#include "solution.hpp"

int Solution::threeSumClosest(vector<int> &nums, int target) {
    for (int i = 1; i < nums.size(); ++i) {
        for (int j = nums.size() - 1; j > 0; --j) {
            if (nums[j] < nums[j - 1]) {
                int temp = nums[j - 1];
                nums[j - 1] = nums[j];
                nums[j] = temp;
            }
        }
    }

    int approx = nums[0] + nums[1] + nums[2];
    int last_i = 1001;
    for (int i = 0; i < nums.size(); ++i) {
        if (nums[i] == last_i) {
            continue;
        }
        last_i = nums[i];
        int left = i + 1;
        int right = nums.size() - 1;
        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];
            if (sum == target) {
                return sum;
            }
            if (abs(target - sum) <= abs(target - approx)) {
                approx = sum;
            }
            if (sum > target) {
                --right;
            }
            else {
                ++left;
            }
        }
    }
    return approx;
}
