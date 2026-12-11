#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4133 lang=cpp
//
// [4133] Longest Mirror Subsequence

// @lc code=start
class Solution {
   public:
    int longestMirrorSubsequence(vector<int> &nums) {
        int n = nums.size();

        std::unordered_map<int, int> pre[n], suf[n];
        for (int i = 0; i < n; i++) {
            const auto &lst = i > 0 ? pre[i - 1] : std::unordered_map<int, int> {{0, 1}};
            pre[i] = lst;
            for (const auto &[sum, mask] : lst) {
                pre[i][sum + nums[i]] |= mask << 1;
            }
        }
        for (int i = n - 1; i >= 0; i--) {
            const auto &lst = i < n - 1 ? suf[i + 1] : std::unordered_map<int, int> {{0, 1}};
            suf[i] = lst;
            for (const auto &[sum, mask] : lst) {
                suf[i][sum + nums[i]] |= mask << 1;
            }
        }

        int res = 1;
        for (int i = 0; i < n; i++) {
            for (auto &[sum, mask] : pre[i]) {
                if (i + 1 < n and suf[i + 1].contains(sum)) {
                    unsigned common = mask & suf[i + 1][sum];
                    res = std::max(res, 2 * (31 - std::countl_zero(common)));
                }
                if (i + 2 < n and suf[i + 2].contains(sum)) {
                    unsigned common = mask & suf[i + 2][sum];
                    res = std::max(res, 2 * (31 - std::countl_zero(common)) + 1);
                }
            }
        }
        return res;
    }
};
// @lc code=end
