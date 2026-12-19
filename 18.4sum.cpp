#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=18 lang=cpp
//
// [18] 4Sum

// @lc code=start
using i64 = long long;

class Solution {
   public:
    vector<vector<int>> fourSum(vector<int> &nums, int target) {
        int n = nums.size();

        std::ranges::sort(nums);
        std::vector<std::vector<int>> res;
        std::unordered_map<i64, std::set<std::pair<int, int>>> seen;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (seen.contains(1LL * target - nums[i] - nums[j])) {
                    for (const auto &pair : seen[target - nums[i] - nums[j]]) {
                        res.push_back({pair.first, pair.second, nums[i], nums[j]});
                    }
                }
            }
            for (int j = 0; j < i; j++) {
                seen[nums[i] + nums[j]].emplace(nums[j], nums[i]);
            }
        }

        std::ranges::sort(res);
        res.erase(std::ranges::unique(res).begin(), res.end());

        return res;
    }
};
// @lc code=end
