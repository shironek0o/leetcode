#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3411 lang=cpp
//
// [3411] Maximum Subarray With Equal Products

// @lc code=start
class Solution {
   public:
    int maxLength(vector<int> &nums) {
        int n = nums.size(), res = 0;

        std::vector<int> factor(8, -1);
        for (int i = 0, j = 0; j < n; j++) {
            int num = nums[j];
            for (auto &div : {2, 3, 5, 7}) {
                if (num % div == 0) {
                    if (factor[div] != -1) {
                        i = std::max(i, factor[div] + 1);
                    }
                    factor[div] = j;
                }
            }
            if (i != -1) {
                res = std::max(res, j - i + 1);
            }
        }

        return std::max(2, res);
    }
};
// @lc code=end
