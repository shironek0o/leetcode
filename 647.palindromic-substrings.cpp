#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=647 lang=cpp
//
// [647] Palindromic Substrings

// @lc code=start
class Solution {
   public:
    int countSubstrings(string s) {
        int n = s.size();

        int res = 0;
        for (int i = 0; i < 2 * n - 1; i++) {
            int l = i / 2;
            int r = l + i % 2;
            while (l >= 0 and r < n and s[l] == s[r]) {
                res++;
                l--;
                r++;
            }
        }

        return res;
    }
};
// @lc code=end
