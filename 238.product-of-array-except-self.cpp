#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=238 lang=cpp
//
// [238] Product of Array Except Self

// @lc code=start
using i64 = long long;

class Solution {
   public:
    vector<int> productExceptSelf(vector<int> &nums) {
        int n = nums.size();
        i64 cnt_zero = 0, zero_index = -1, prod = 1;
        for (int i = 0; i < n; i++) {
            cnt_zero += nums[i] == 0;
            if (nums[i] != 0) {
                prod *= nums[i];
            } else {
                zero_index = i;
            }
        }
        if (cnt_zero >= 2) {
            return std::vector<int>(n, 0);
        }
        if (cnt_zero == 1) {
            std::vector<int> res(n, 0);
            res[zero_index] = prod;
            return res;
        }
        std::vector<int> res(n);
        for (int i = 0; i < n; i++) {
            res[i] = prod / nums[i];
        }
        return res;
    }
};
// @lc code=end
