#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=56 lang=cpp
//
// [56] Merge Intervals

// @lc code=start
class Solution {
   public:
    vector<vector<int>> merge(vector<vector<int>> &intervals) {
        ranges::sort(intervals);

        int n = intervals.size();
        std::vector<std::vector<int>> res;
        for (int i = 0; i < n; i++) {
            int j = i, r = intervals[i][1];
            while (j + 1 < n and intervals[j + 1][0] <= r) {
                j++;
                r = std::max(r, intervals[j][1]);
            }
            res.push_back({intervals[i][0], r});
            i = j;
        }

        return res;
    }
};
// @lc code=end
