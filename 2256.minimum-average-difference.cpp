#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2256 lang=cpp
//
// [2256] Minimum Average Difference

// @lc code=start
using i64 = long long;

auto chmin(auto &a, auto b) { return (b < a and (a = b, true)); }

class Solution {
   public:
    int minimumAverageDifference(vector<int> &nums) {
        int n = nums.size();

        i64 sum_l = 0;
        i64 sum_r = std::reduce(nums.begin(), nums.end(), 0LL);
        int min_d = INT_MAX, res = 0;
        for (int i = 0; i < n; i++) {
            sum_l += nums[i], sum_r -= nums[i];
            if (chmin(min_d, std::abs(sum_l / (i + 1) - (i < n - 1 ? sum_r / (n - i - 1) : 0)))) {
                res = i;
            }
        }

        return res;
    }
};
// @lc code=end
