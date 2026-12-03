#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2124 lang=cpp
//
// [2124] Check if All A's Appears Before All B's

// @lc code=start
class Solution {
   public:
    bool checkString(string s) {
        return ranges::is_sorted(s);
    }
};
// @lc code=end
