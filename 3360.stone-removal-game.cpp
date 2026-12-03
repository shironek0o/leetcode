#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3360 lang=cpp
//
// [3360] Stone Removal Game

// @lc code=start
class Solution {
   public:
    bool canAliceWin(int n) {
        bool alice = false;
        for (int i = 10; i > 0 and n - i >= 0; i--) {
            n -= i, alice ^= 1;
        }
        return alice;
    }
};
// @lc code=end
