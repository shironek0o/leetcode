#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2295 lang=cpp
//
// [2295] Replace Elements in an Array

// @lc code=start
class Solution {
   public:
    vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations) {
        int n = nums.size();

        int pos[1000001] {};
        for (int i = 0; i < n; i++) {
            pos[nums[i]] = i;
        }

        for (auto &op : operations) {
            pos[op[1]] = pos[op[0]], nums[pos[op[0]]] = op[1];
        }

        return nums;
    }
};
// @lc code=end
