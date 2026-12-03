#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3041 lang=cpp
//
// [3041] Maximize Consecutive Elements in an Array After Modification

// @lc code=start
bool chmin(auto &a, auto b) { return (b < a and (a = b, true)); }
bool chmax(auto &a, auto b) { return (a < b and (a = b, true)); }

class Solution {
   public:
    int maxSelectedElements(vector<int> &nums) {
        int n = nums.size();

        ranges::sort(nums);
        std::vector dp(n, std::vector<int>(2, 1));

        int ans = 1;
        for (int i = 1; i < n; i++) {
            int diff = nums[i] - nums[i - 1];
            if (diff == 0) {
                chmax(dp[i][1], dp[i - 1][0] + 1);
                chmax(dp[i][0], dp[i - 1][0]);
            } else if (diff == 1) {
                chmax(dp[i][1], dp[i - 1][1] + 1);
                chmax(dp[i][0], dp[i - 1][0] + 1);
            } else if (diff == 2) {
                chmax(dp[i][0], dp[i - 1][1] + 1);
            }
            chmax(ans, std::max(dp[i][0], dp[i][1]));
        }
        return ans;
    }
};
// @lc code=end
