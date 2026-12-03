#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=198 lang=cpp
//
// [198] House Robber

// @lc code=start
class Solution {
   public:
    int rob(vector<int> &nums) {
        int n = nums.size();

        std::vector<std::array<int, 2>> dp(n);
        dp[0][0] = 0;
        dp[0][1] = nums[0];

        for (int i = 1; i < n; i++) {
            dp[i][0] = std::max(dp[i - 1][0], dp[i - 1][1]);
            dp[i][1] = dp[i - 1][0] + nums[i];
        }

        return std::max(dp[n - 1][0], dp[n - 1][1]);
    }
};
// @lc code=end
