#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2914 lang=cpp
//
// [2914] Minimum Number of Changes to Make Binary String Beautiful

// @lc code=start
class Solution {
   public:
    int minChanges(string s) {
        int res = 0;
        for (int i = 0; i < ssize(s); i += 2) {
            res += s[i] != s[i + 1];
        }
        return res;
    }
};
// @lc code=end
