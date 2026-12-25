#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

class Solution {
   public:
    long long maxProduct(vector<int> &nums) {
        int n = nums.size();
        std::ranges::sort(nums);

        int neg = 0;
        for (auto &num : nums) {
            neg += num < 0;
        }

        i64 res = i64(1E5) * nums[n - 1] * nums[n - 2];
        if (neg > 0) {
            res = std::max(res, i64(1E5) * nums[0] * nums[1]);
            res = std::max(res, i64(1E5) * nums[0] * nums[n - 1] * (-1));
        }

        return res;
    }
};
