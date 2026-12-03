#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=217 lang=cpp
//
// [217] Contains Duplicate

// @lc code=start
class Solution {
   public:
    bool containsDuplicate(vector<int> &nums) {
        std::set<int> seen;
        for (auto num : nums) {
            if (seen.contains(num)) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};
// @lc code=end
