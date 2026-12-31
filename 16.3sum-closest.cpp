#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int threeSumClosest(vector<int> &nums, int target) {
        int n = nums.size();
        std::ranges::sort(nums);

        int res = nums[0] + nums[1] + nums[2];
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int sum = nums[i] + nums[j];
                int pos = std::upper_bound(
                              nums.begin(), nums.begin() + i, target - sum) -
                          nums.begin();
                for (int k = pos - 1; k <= pos + 1; k++) {
                    if (k < 0 or k >= i) {
                        continue;
                    }
                    int cur = sum + nums[k];
                    if (abs(cur - target) < abs(res - target)) {
                        res = cur;
                    }
                }
            }
        }

        return res;
    }
};
