#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3500 lang=cpp
//
// [3500] Minimum Cost to Divide Array Into Subarrays

// @lc code=start
using i64 = long long;

auto chmin(auto &a, auto b) { return (b < a and (a = b, true)); }

constexpr i64 inf = 4E18;

class Solution {
   public:
    long long minimumCost(vector<int> &nums, vector<int> &cost, int k) {
        int n = nums.size();

        std::vector<i64> cost_pre(n + 1);
        for (int i = 1; i <= n; i++) {
            cost_pre[i] = cost_pre[i - 1] + cost[i - 1];
        }

        auto get = [&](int l, int r) {
            l--;
            return cost_pre[r] - cost_pre[l];
        };

        std::vector<i64> dp(n + 1, inf);
        dp[0] = 0;

        i64 pre = 0;
        for (int i = 1; i <= n; i++) {
            pre += nums[i - 1];
            for (int j = 0; j < i; j++) {
                chmin(dp[i], dp[j] + pre * get(j + 1, i) + k * get(j + 1, n));
            }
        }

        return dp[n];
    }
};

// cost: (pre[i] + k * i) * (cost_pre[r] - cost_pre[l - 1])

// dp[i][x]: prefix to i smallest cost with divided array into x subarrays
// dp[i][x] = for j < i: min(dp[j][x - 1] + pre[i] * (cost_pre[i] - cost_pre[j])
//                                        + (k * x) * (cost_pre[i] - cost_pre[j]))
// @lc code=end
