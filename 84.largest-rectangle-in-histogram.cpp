#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=84 lang=cpp
//
// [84] Largest Rectangle in Histogram

// @lc code=start
class Solution {
   public:
    int largestRectangleArea(vector<int> &heights) {
        int n = heights.size();

        std::vector<int> l(n), r(n), stk;
        for (int i = 0; i < n; i++) {
            while (!stk.empty() and heights[stk.back()] >= heights[i]) {
                stk.pop_back();
            }
            l[i] = stk.empty() ? -1 : stk.back();
            stk.push_back(i);
        }
        stk.clear();
        for (int i = n - 1; i >= 0; i--) {
            while (!stk.empty() and heights[stk.back()] >= heights[i]) {
                stk.pop_back();
            }
            r[i] = stk.empty() ? n : stk.back();
            stk.push_back(i);
        }

        int res = 0;
        for (int i = 0; i < n; i++) {
            res = std::max(res, heights[i] * (r[i] - l[i] - 1));
        }

        return res;
    }
};
// @lc code=end
