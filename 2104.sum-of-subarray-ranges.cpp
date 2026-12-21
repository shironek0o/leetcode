#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2104 lang=cpp
//
// [2104] Sum of Subarray Ranges

// @lc code=start
using i64 = long long;

class Solution {
   public:
    long long subArrayRanges(vector<int> &nums) {
        int n = nums.size();

        i64 res = 0;
        for (int i = 0; i < n; i++) {
            int largest = INT_MIN, smallest = INT_MAX;
            for (int j = i; j < n; j++) {
                largest = std::max(largest, nums[j]);
                smallest = std::min(smallest, nums[j]);
                res += i64(largest) - smallest;
            }
        }

        return res;
    }
};
// @lc code=end
