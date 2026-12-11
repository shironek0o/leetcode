#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4134 lang=cpp
//
// [4134] K-Step Array Simulation

// @lc code=start
class Solution {
   public:
    vector<int> simulateArray(vector<int> &nums, int k) {
        int n = nums.size();

        while (k--) {
            auto updated = nums;
            for (int i = 0; i < n; i++) {
                if (i > 0 and nums[i] > nums[i - 1]) {
                    updated[i]++;
                }
                if (i < n - 1 and nums[i] <= nums[i + 1]) {
                    updated[i]--;
                }
            }
            nums = std::move(updated);
        }

        return nums;
    }
};
// @lc code=end
