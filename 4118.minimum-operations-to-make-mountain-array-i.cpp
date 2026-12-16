#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4118 lang=cpp
//
// [4118] Minimum Operations to Make Mountain Array I

// @lc code=start
class Solution {
   public:
    int minOperations(vector<int> &nums) {
        int n = nums.size();
        if (n < 3) {
            return -1;
        }

        const int M = std::ranges::max(nums) + n;

        // pre[i][k]: nums[i] changes to k and nums is increasing to i.
        // pre[i][k] = abs(nums[i] - k) + min(pre[i - 1][x < k])
        std::vector pre(n + 2, std::vector<int>(M + 1));
        std::vector suf(n + 2, std::vector<int>(M + 1));
        for (int i = 1; i <= n; i++) {
            int pre_min = INT_MAX;
            for (int k = i; k <= M; k++) {
                pre_min = std::min(pre_min, pre[i - 1][k - 1]);
                pre[i][k] = abs(nums[i - 1] - k) + pre_min;
            }
        }
        int res = INT_MAX;
        for (int i = n; i >= 1; i--) {
            int suf_min = INT_MAX;
            for (int k = (n - i + 1); k <= M; k++) {
                suf_min = std::min(suf_min, suf[i + 1][k - 1]);
                suf[i][k] = abs(nums[i - 1] - k) + suf_min;
                if (i > 1 and i < n and k >= i) {
                    res = std::min(res, pre[i][k] + suf[i][k] - abs(nums[i - 1] - k));
                }
            }
        }

        return res;
    }
};
// @lc code=end
