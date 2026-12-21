#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4150 lang=cpp
//
// [4150] Count Good Arrays

// @lc code=start
using i64 = long long;

constexpr int mod = 1E9 + 7;

class Solution {
   public:
    int countGoodArrays(vector<int> &nums) {
        int n = nums.size();

        std::vector<i64> dp(105);
        std::fill(dp.begin() + 1, dp.begin() + nums[0] + 1, 1);

        for (int i = 1; i < n; i++) {
            std::vector<i64> ndp(105);
            for (int x = 1; x <= nums[i]; x++) {
                ndp[x] += dp[x - 1] + dp[x] + dp[x + 1];
                ndp[x] %= mod;
            }
            dp = std::move(ndp);
        }

        i64 res = 0;
        for (int i = 1; i <= 100; i++) {
            res += dp[i];
            res %= mod;
        }

        return res;
    }
};
// @lc code=end
