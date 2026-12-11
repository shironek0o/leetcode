#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4136 lang=cpp
//
// [4136] Minimum Operations to Make Array Palindromic

// @lc code=start
class Solution {
   public:
    int minOperations(vector<int> &nums) {
        int n = nums.size();

        std::unordered_map<int, int> f;
        for (int i = 0; i < n; i++) {
            f[nums[i]] = nums[i];
        }

        auto find = [&](int x) {
            while (x != f[x]) {
                x = f[x] = f[f[x]];
            }
            return x;
        };

        int res = 0;
        for (int i = 0; i < (n + 1) / 2; i++) {
            int fx = find(nums[i]), fy = find(nums[n - 1 - i]);
            if (fx != fy) {
                res++;
                f[fy] = fx;
            }
        }

        return res;
    }
};
// @lc code=end