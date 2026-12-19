#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=52 lang=cpp
//
// [52] N-Queens II

// @lc code=start
class Solution {
   public:
    int totalNQueens(int n) {
        int res = 0;
        auto solve = [&](this auto &&self, int row, int down, int left, int right) -> void {
            if (row == n) {
                res++;
                return;
            }
            for (int i = 0; i < n; i++) {
                if (down >> i & 1 or left >> i & 1 or right >> i & 1) {
                    continue;
                }
                int ndown = down | (1 << i);
                int nleft = left | (1 << i);
                int nright = right | (1 << i);
                self(row + 1, ndown, nleft << 1, nright >> 1);
            }
            return;
        };
        solve(0, 0, 0, 0);
        return res;
    }
};
// @lc code=end
