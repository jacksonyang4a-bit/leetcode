#include "solution.hpp"

string Solution::longestPalindrome(string s) {
    vector<int> core_2;
    vector<int> core_3;
    int index_2 = 0;
    int index_3 = 0;
    int longest_arm_2 = 0;
    int longest_arm_3 = 0;
    string longest_palindrome;

     if (s.size() < 3) {
        if (s[0] == s[1]) {
            longest_palindrome = s;
        }
        else {
            longest_palindrome.push_back(s[0]);
        }
        return longest_palindrome;
    }
        
    for (int i = 1; i < s.size(); ++i) {
        if (s[i - 1] == s[i]) {
            core_2.push_back(i - 1);
        }
        if (s[i - 1] == s[i + 1]) {
            core_3.push_back(i);
        }
    }

    for (int i = 0; i < core_2.size(); ++i) {
        int itr = 1;
        while (core_2[i] - itr >= 0 && core_2[i] + 1 + itr <= s.size() - 1) {
            if (s[core_2[i] - itr] != s[core_2[i] + 1 + itr]) {
                break;
            }
            else {
                ++itr;
            }
        }
        if (itr - 1 >= longest_arm_2) {
            longest_arm_2 = itr - 1;
            index_2 = core_2[i];
        }
    }

    for (int i = 0; i < core_3.size(); ++i) {
        int itr = 1;
        while (core_3[i] - 1 - itr >= 0 && core_3[i] + 1 + itr <= s.size() - 1) {
            if (s[core_3[i] - 1 - itr] != s[core_3[i] + 1 + itr]) {
                break;
            }
            else {
                ++itr;
            }
        }
        if (itr >= longest_arm_3) {
            longest_arm_3 = itr;
            index_3 = core_3[i];
        }
    }

    if (core_3.empty() && core_2.empty()) {
        longest_palindrome.push_back(s[0]);
    }
    else if (longest_arm_3 * 2 + 1 > longest_arm_2 * 2 + 2) {
        longest_palindrome = s.substr(index_3 - longest_arm_3, longest_arm_3 * 2 + 1);
    }
    else {
        longest_palindrome = s.substr(index_2 - longest_arm_2, longest_arm_2 * 2 + 2); 
    }
    return longest_palindrome;
}