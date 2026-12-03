#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=1524 lang=cpp
//
// [1524] Number of Sub-arrays With Odd Sum

// @lc code=start
using i64 = long long;

constexpr int mod = 1E9 + 7;

class Solution {
   public:
    int numOfSubarrays(vector<int> &arr) {
        int n = arr.size();

        // dp[i][j]: subarrays end at i, parity is j
        std::vector<std::array<i64, 2>> dp(n);
        for (int i = 0; i < n; i++) {
            dp[i][arr[i] % 2] = 1;
        }

        for (int i = 1; i < n; i++) {
            if (arr[i] % 2) {
                dp[i][1] = (dp[i][1] + dp[i - 1][0]) % mod;
                dp[i][0] = (dp[i][0] + dp[i - 1][1]) % mod;
            } else {
                dp[i][0] = (dp[i][0] + dp[i - 1][0]) % mod;
                dp[i][1] = (dp[i][1] + dp[i - 1][1]) % mod;
            }
        }

        int res = 0;
        for (int i = 0; i < n; i++) {
            res = (res + dp[i][1]) % mod;
        }

        return res;
    }
};
// @lc code=end
