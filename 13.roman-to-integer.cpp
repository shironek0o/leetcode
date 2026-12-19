#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=13 lang=cpp
//
// [13] Roman to Integer

// @lc code=start
class Solution {
   public:
    int romanToInt(string s) {
        static std::unordered_map<char, int> roman = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000},
        };

        int res = 0;
        for (int i = 0; i < ssize(s); i++) {
            res += roman[s[i]];
            if (i > 0 and roman[s[i]] > roman[s[i - 1]]) {
                res -= 2 * roman[s[i - 1]];
            }
        }
        return res;
    }
};
// @lc code=end
