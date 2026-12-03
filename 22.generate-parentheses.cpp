#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=22 lang=cpp
//
// [22] Generate Parentheses

// @lc code=start
class Solution {
   public:
    vector<string> generateParenthesis(int n) {
        std::vector<std::string> res;

        std::string s;
        auto dfs = [&](this auto &&self, int cnt_left, int cnt_right) -> void {
            if (ssize(s) == 2 * n) {
                res.emplace_back(s);
                return;
            }
            if (cnt_left < n) {
                s += "(";
                self(cnt_left + 1, cnt_right);
                s.pop_back();
            }
            if (cnt_right < cnt_left) {
                s += ")";
                self(cnt_left, cnt_right + 1);
                s.pop_back();
            }
        };
        dfs(0, 0);

        return res;
    }
};
// @lc code=end
