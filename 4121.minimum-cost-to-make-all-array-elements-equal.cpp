#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4121 lang=cpp
//
// [4121] Minimum Cost to Make All Array Elements Equal

// @lc code=start
using i64 = long long;

class Solution {
   public:
    long long minCost(vector<int> &nums) {
        int n = nums.size(), len = 1;
        i64 res = 4E18;
        for (int i = 0; i < n; i++) {
            int j = i;
            while (j + 1 < n and nums[j + 1] == nums[i]) {
                j++;
            }
            if (i == 0 and j != 0) {
                res = std::min(res, 1LL * nums[i] * (n - 1 - j));
            } else if (j == n - 1 and i != n - 1) {
                res = std::min(res, 1LL * nums[i] * i);
            } else if (i > 0 and j < n - 1) {
                res = std::min(res, 1LL * nums[i] * i + 1LL * nums[i] * (n - 1 - j));
            }
            i = j;
        }
        return res;
    }
};
// @lc code=end
