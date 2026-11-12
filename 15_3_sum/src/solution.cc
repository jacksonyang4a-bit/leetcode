#include "solution.hpp"

vector<vector<int>> Solution::threeSum(vector<int>& nums) {
    vector<vector<int>> result;
    for (unsigned int i = 1; i < nums.size(); ++i) {
        for (unsigned int j = i; j > 0; --j) {
            if (nums[j] < nums[j - 1]) {
                int temp = nums[j - 1];
                nums[j - 1] = nums[j];
                nums[j] = temp;
            }
        }
    }

    int last_i = 1000000;
    for (unsigned int i = 0; i < nums.size() && nums[i] <= 0; ++i) {
        if (nums[i] == last_i) {
            continue;
        }
        last_i = nums[i];
        int sum = nums[i];

        int left = i + 1;
        int right = nums.size() - 1;
        while (left < right) {
            sum = nums[i] + nums[left] + nums[right];
            if (sum == 0) {
                vector<int> new_group {nums[i], nums[left], nums[right]};
                result.push_back(new_group);
                int old_left_num = nums[left];
                while (left < nums.size() && nums[left] == old_left_num) {
                    ++left;
                }
                continue;
            }
            if (sum > 0) {
                --right;
            }
            else {
                ++left;
            }
        }
    }
    return result;
}