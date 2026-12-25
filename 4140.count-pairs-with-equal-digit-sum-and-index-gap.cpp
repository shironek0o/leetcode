#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

class Solution {
   public:
    long long countPairs(vector<int> &nums, int d) {
        int n = nums.size();

        i64 res = 0;
        std::unordered_map<i64, i64> seen;
        for (int i = 0; i < n; i++) {
            int sum_of_digits = 0, x = nums[i];
            while (x > 0) {
                sum_of_digits += x % 10;
                x /= 10;
            }
            nums[i] = sum_of_digits;
            if (i >= d) {
                seen[nums[i - d]]++;
                res += seen[nums[i]];
            }
        }

        return res;
    }
};
