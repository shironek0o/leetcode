#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4123 lang=cpp
//
// [4123] Minimum Cost to Delete Array

// @lc code=start
using i64 = long long;

class Solution {
   public:
    long long minCost(vector<int> &nums) {
        int n = nums.size();

        int cnt = 0, min_pos = 2E9, max_neg = -2E9;
        i64 res = nums[0] + nums[n - 1];
        for (int i = 1; i < n - 1; i++) {
            if (nums[i] < 0) {
                res += nums[i];
                max_neg = std::max(max_neg, nums[i]);
                cnt++;
            } else {
                min_pos = std::min(min_pos, nums[i]);
            }
        }

        if (cnt % 2) {
            res += std::min(-max_neg, min_pos);
        }

        return res;
    }
};
// @lc code=end
