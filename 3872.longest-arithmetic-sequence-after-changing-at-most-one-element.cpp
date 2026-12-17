#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3872 lang=cpp
//
// [3872] Longest Arithmetic Sequence After Changing At Most One Element

// @lc code=start
class Solution {
   public:
    int longestArithmetic(vector<int> &nums) {
        int n = nums.size();

        std::vector<int> pre(n, 2), suf(n, 2);
        pre[0] = 1, suf[n - 1] = 1;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                pre[i] = pre[i - 1] + 1;
            }
        }
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                suf[i] = suf[i + 1] + 1;
            }
        }

        int res = 1;
        for (int i = 0; i < n; i++) {
            if (i > 0) {
                res = std::max(res, pre[i - 1] + 1);
            }
            if (i < n - 1) {
                res = std::max(res, suf[i + 1] + 1);
            }
            if (i > 0 and i < n - 1) {
                int a = i - 2 < 0 ? INT_MAX : nums[i - 1] - nums[i - 2];
                int b = i + 2 >= n ? INT_MAX : nums[i + 2] - nums[i + 1];
                int c = nums[i + 1] - nums[i - 1];
                bool f = (a != INT_MAX and 2 * a == c);
                bool g = (b != INT_MAX and 2 * b == c);
                if (f and g) {
                    res = std::max(res, pre[i - 1] + suf[i + 1] + 1);
                } else if (f) {
                    res = std::max(res, pre[i - 1] + 2);
                } else if (g) {
                    res = std::max(res, suf[i + 1] + 2);
                }
            }
        }

        return res;
    }
};
// @lc code=end
