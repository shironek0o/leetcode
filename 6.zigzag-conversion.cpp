#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=6 lang=cpp
//
// [6] Zigzag Conversion

// @lc code=start
class Solution {
   public:
    string convert(string s, int numRows) {
        if (numRows <= 1 or ssize(s) <= numRows) {
            return s;
        }

        std::vector<std::string> rows(numRows);

        int direction = -1;
        for (int i = 0; auto &c : s) {
            if (i == 0 or i == numRows - 1) {
                direction *= -1;
            }
            rows[i] += c;
            i += direction;
        }

        std::string res;
        for (auto row : rows) {
            res += row;
        }

        return res;
    }
};
// @lc code=end
