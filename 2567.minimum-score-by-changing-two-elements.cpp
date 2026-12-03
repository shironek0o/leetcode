#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int minimizeSum(vector<int> &nums) {
        ranges::sort(nums);

        int n = nums.size();
        int a = nums[2], b = nums[n - 3];
        return std::min({nums.back() - a, b - nums.front(), nums[n - 2] - nums[1]});
    }
};

// 8 28 42 58 75
