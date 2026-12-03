#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4127 lang=cpp
//
// [4127] Maximum Billboard Revenue

// @lc code=start
using i64 = long long;

class Solution {
   public:
    long long maxRevenue(vector<int> &positions, vector<int> &revenue, int gap, int boost) {
        int n = positions.size();

        std::vector<i64> pre(n), suf(n);
        for (int i = 0; i < n; i++) {
            int pos = ranges::upper_bound(positions, positions[i] - gap) - positions.begin() - 1;
            pre[i] = std::max(i >= 1 ? pre[i - 1] : 0, revenue[i] + (pos >= 0 ? pre[pos] : 0));
        }
        for (int i = n - 1; i >= 0; i--) {
            int pos = ranges::lower_bound(positions, positions[i] + gap) - positions.begin();
            suf[i] = std::max(i + 1 < n ? suf[i + 1] : 0, revenue[i] + (pos < n ? suf[pos] : 0));
        }

        i64 res = pre[n - 1];
        for (int i = 0; i < n; i++) {
            int l = ranges::upper_bound(positions, positions[i] - 2 * gap) - positions.begin() - 1;
            int r = ranges::lower_bound(positions, positions[i] + 2 * gap) - positions.begin();
            i64 cur = 1LL * boost * revenue[i] + (l >= 0 ? pre[l] : 0) + (r < n ? suf[r] : 0);
            res = std::max(res, cur);
        }

        return res;
    }
};
// @lc code=end
