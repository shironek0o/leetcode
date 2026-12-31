#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    vector<vector<int>> threeSum(vector<int> &nums) {
        int n = nums.size();
        std::ranges::sort(nums);
        std::vector<std::vector<int>> res;

        for (int i = 0; i < n; i++) {
            if (i != 0 and nums[i] == nums[i - 1]) {
                continue;
            }
            std::unordered_set<int> seen;
            for (int j = i + 1; j < n; j++) {
                if (seen.contains(-(nums[i] + nums[j]))) {
                    res.push_back({-nums[i] - nums[j], nums[i], nums[j]});
                }
                seen.emplace(nums[j]);
            }
        }

        std::ranges::sort(res);
        res.erase(std::ranges::unique(res).begin(), res.end());

        return res;
    }
};
