#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=9 lang=cpp
//
// [9] Palindrome Number

// @lc code=start
class Solution {
   public:
    bool isPalindrome(int x) {
        auto s = std::to_string(x);
        auto t = s;
        ranges::reverse(t);
        return s == t;
    }
};
// @lc code=end
