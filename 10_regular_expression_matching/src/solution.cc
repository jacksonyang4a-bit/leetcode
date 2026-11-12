#include "solution.hpp"

bool Solution::isMatch(string s, string p) {
    unsigned int pos = 0;
    for (unsigned int i = 0; i < p.size(); ++i) {
        if (i == p.size() - 1 || p[i + 1] != '*') {
            if (pos == s.size()) {
                return false;
            }
            if (p[i] != '.' && p[i] != s[pos]) {
                return false;
            }
            ++pos;
        }
        else {
            string subp(p.begin() + i + 2, p.end());
            unsigned int leap = 0;
            if (p[i] == '.') {
                if (subp.empty()) {
                    return true;
                }
                while (pos + leap <= s.size()) {
                    string subs(s.begin() + pos + leap, s.end());
                    if (isMatch(subs, subp)) {
                        return true;
                    }
                    ++leap;
                }
            }
            else {
                string subs(s.begin() + pos, s.end());
                if (isMatch(subs, subp)) {
                    return true;
                }
                ++leap;
                while (pos + leap <= s.size() && s[pos + leap - 1] == p[i]) {
                    string subs(s.begin() + pos + leap, s.end());
                    if (isMatch(subs, subp)) {
                        return true;
                    }
                    ++leap;
                }
            }
        }
    }
    return pos == s.size();
}