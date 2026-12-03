#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3934 lang=cpp
//
// [3934] Smallest Unique Subarray

// @lc code=start
using i64 = long long;
using u64 = unsigned long long;

constexpr int base = 131;
constexpr int mod_1 = 1E9 + 7;
constexpr int mod_2 = 1E9 + 9;

u64 power(u64 a, int b, int mod) {
    u64 res = 1;
    for (; b; b /= 2, a = a * a % mod) {
        if (b & 1) {
            res = res * a % mod;
        }
    }
    return res;
};

class Solution {
   public:
    int smallestUniqueSubarray(vector<int> &nums) {
        int n = nums.size();

        auto check = [&](int m) {
            u64 hash[2] {};

            std::map<std::pair<u64, u64>, int> seen;
            for (int i = 0; i < m; i++) {
                hash[0] = (hash[0] * base + nums[i]) % mod_1;
                hash[1] = (hash[1] * base + nums[i]) % mod_2;
            }
            seen[{hash[0], hash[1]}]++;

            for (int i = m; i < n; i++) {
                hash[0] = (hash[0] * base) % mod_1;
                hash[1] = (hash[1] * base) % mod_2;
                hash[0] = (hash[0] - nums[i - m] * power(base, m, mod_1) % mod_1 + mod_1) % mod_1;
                hash[1] = (hash[1] - nums[i - m] * power(base, m, mod_2) % mod_2 + mod_2) % mod_2;
                hash[0] = (hash[0] + nums[i]) % mod_1;
                hash[1] = (hash[1] + nums[i]) % mod_2;
                seen[{hash[0], hash[1]}]++;
            }

            for (auto &[_, count] : seen) {
                if (count == 1) {
                    return true;
                }
            }

            return false;
        };

        int lo = 0, hi = ssize(nums);
        while (hi - lo > 1) {
            int m = (lo + hi) / 2;
            if (check(m)) {
                hi = m;
            } else {
                lo = m;
            }
        }

        return hi;
    }
};
// @lc code=end
