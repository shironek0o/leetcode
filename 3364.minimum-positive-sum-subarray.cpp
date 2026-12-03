#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3364 lang=cpp
//
// [3364] Minimum Positive Sum Subarray

// @lc code=start
class Solution {
   public:
    int minimumSumSubarray(vector<int> &nums, int l, int r) {
        int n = nums.size(), res = 1E9;

        for (int len = l; len <= r; len++) {
            int sum = 0;
            for (int i = 0; i < n; i++) {
                sum += nums[i];
                if (i >= len) {
                    sum -= nums[i - len];
                }
                if (i >= len - 1 and sum > 0) {
                    res = std::min(res, sum);
                }
            }
        }

        return res == 1E9 ? -1 : res;
    }
};
// @lc code=end
