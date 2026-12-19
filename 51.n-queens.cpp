#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=51 lang=cpp
//
// [51] N-Queens

// @lc code=start
class Solution {
   public:
    vector<vector<string>> solveNQueens(int n) {
        std::vector<std::vector<std::string>> res;
        std::vector<std::string> cur;
        auto solve = [&](this auto &&self, int row, int down, int left, int right) -> void {
            if (row == n) {
                res.push_back(cur);
                return;
            }
            std::string s(n, '.');
            for (int i = 0; i < n; i++) {
                if (down >> i & 1 or left >> i & 1 or right >> i & 1) {
                    continue;
                }
                s[n - 1 - i] = 'Q';
                cur.push_back(s);
                int ndown = down | (1 << i);
                int nleft = left | (1 << i);
                int nright = right | (1 << i);
                self(row + 1, ndown, nleft << 1, nright >> 1);
                s[n - 1 - i] = '.';
                cur.pop_back();
            }
            return;
        };
        solve(0, 0, 0, 0);
        return res;
    }
};
// @lc code=end
