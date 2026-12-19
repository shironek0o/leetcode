#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4144 lang=cpp
//
// [4144] Sum of Subarray Extremum Ratios I

// @lc code=start
class Solution {
   public:
    double extremumRatioSum(vector<int> &nums) {
        int n = nums.size();

        double res = 0;
        for (int i = 0; i < n; i++) {
            int mx = INT_MIN, mn = INT_MAX;
            for (int j = i; j < n; j++) {
                mx = std::max(mx, nums[j]);
                mn = std::min(mn, nums[j]);
                res += 1.0 * mx / mn;
            }
        }

        return res;
    }
};
// @lc code=end
