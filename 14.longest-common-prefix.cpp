#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=14 lang=cpp
//
// [14] Longest Common Prefix

// @lc code=start
class Solution {
   public:
    string longestCommonPrefix(vector<string> &strs) {
        std::string res;
        for (int i = 0; i < ssize(strs[0]); i++) {
            char c = strs[0][i];
            for (const auto &str : strs) {
                if (i >= ssize(str) or str[i] != c) {
                    return res;
                }
            }
            res += c;
        }
        return res;
    }
};
// @lc code=end
