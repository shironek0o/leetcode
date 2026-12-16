#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3738 lang=cpp
//
// [3738] Longest Non-Decreasing Subarray After Replacing at Most One Element

// @lc code=start
auto chmax(auto &a, auto b) { return (b > a and (a = b, true)); }

class Solution {
   public:
    int longestSubarray(vector<int> &nums) {
        int n = nums.size();

        std::vector<int> suf(n, 1);
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                suf[i] = suf[i + 1] + 1;
            }
        }

        int pre = 0, res = 1;
        for (int i = 0; i < n; i++) {
            int lst = i > 0 ? nums[i - 1] : INT_MIN;
            int nxt = i < n - 1 ? nums[i + 1] : INT_MAX;
            chmax(res, pre + 1);
            if (i + 1 < n) {
                chmax(res, suf[i + 1] + 1);
            }
            if (nxt >= lst) {
                chmax(res, pre + (i + 1 < n ? suf[i + 1] : 0) + 1);
            }
            if (i == 0 or nums[i] >= nums[i - 1]) {
                pre++;
            } else {
                pre = 1;
            }
        }

        return res;
    }
};
// @lc code=end
