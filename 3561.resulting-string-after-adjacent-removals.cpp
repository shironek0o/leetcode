#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3561 lang=cpp
//
// [3561] Resulting String After Adjacent Removals

// @lc code=start
class Solution {
   public:
    string resultingString(string s) {
        int n = s.size();

        std::string stk;
        for (int i = 0; i < n; i++) {
            stk.push_back(s[i]);
            bool flg = true;
            while (ssize(stk) >= 2 and flg) {
                flg = false;
                int x = stk[ssize(stk) - 1] - 'a';
                int y = stk[ssize(stk) - 2] - 'a';
                if ((x + 1) % 26 == y or (y + 1) % 26 == x) {
                    stk.pop_back();
                    stk.pop_back();
                    flg = true;
                }
            }
        }

        return stk;
    }
};
// @lc code=end
