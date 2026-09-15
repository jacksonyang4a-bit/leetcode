#include <set>
#include <string>
#include <iostream>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> char_included;
        int size = 0;
        int longest_size = 0;
        bool perfect_str = 1;
        string temp;

        for (size_t i = 0; i < s.size(); ++i) {
            if (char_included.contains(s[i])) {
                perfect_str = 0;
                for (size_t j = 0; j < temp.size(); j++) {
                    if (temp[j] == s[i]) {
                        for (int n_erase = 0; n_erase <= j; ++n_erase) {
                            char_included.erase(temp[0]);
                            temp.erase(temp.begin());
                        }

                        if (size > longest_size) {
                            longest_size = size;
                        }
                        size = size - j - 1;
                        break;
                    }
                }

                char_included.insert(s[i]);
                temp.push_back(s[i]);
                ++size;
            }
            else {
                char_included.insert(s[i]);
                temp.push_back(s[i]);
                ++size;
                if (size > longest_size) {
                    longest_size = size;
                }
            }
        }

        if (perfect_str) {
            longest_size = s.size();
        }

        return longest_size;
    }
};

int main() {
    Solution testcases;
    string testcase = "aabbbbaa";
    cout << testcases.lengthOfLongestSubstring(testcase) << endl;
}