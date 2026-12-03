#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4120 lang=cpp
//
// [4120] Count Dominant Elements

// @lc code=start
class Solution {
   public:
    int countDominantElements(vector<int> &nums) {
        int n = nums.size(), res = 0;
        for (int i = 0; i < n; i++) {
            double mean = 0, cnt = 0;
            if (i > 0) {
                mean += nums[i - 1], cnt++;
            }
            if (i < n - 1) {
                mean += nums[i + 1], cnt++;
            }
            if (cnt > 0) {
                mean /= cnt;
            }
            res += nums[i] >= mean;
        }
        return res;
    }
};
// @lc code=end
