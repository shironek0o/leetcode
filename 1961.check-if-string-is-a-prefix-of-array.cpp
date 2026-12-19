#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=1961 lang=cpp
//
// [1961] Check If String Is a Prefix of Array

// @lc code=start
class Solution {
   public:
    bool isPrefixString(string s, vector<string> &words) {
        std::string t;
        for (int i = 0; i < ssize(words) and ssize(t) < ssize(s); i++) {
            t += words[i];
        }
        return s == t;
    }
};
// @lc code=end
