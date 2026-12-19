#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4145 lang=cpp
//
// [4145] Count Subarrays With Exactly Two Equal Endpoints

// @lc code=start
class Solution {
   public:
    int countSubarrays(vector<int> &nums) {
        std::unordered_set<int> seen(nums.begin(), nums.end());
        return ssize(nums) - ssize(seen);
    }
};
// @lc code=end
