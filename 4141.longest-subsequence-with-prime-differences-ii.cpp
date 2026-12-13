#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4141 lang=cpp
//
// [4141] Longest Subsequence With Prime Differences II

// @lc code=start
constexpr int M = 10000001;
bool is_prime[M] {};

auto init = [] {
    std::fill(is_prime + 2, is_prime + M, true);
    for (int i = 2; i * i < M; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j < M; j += i) {
                is_prime[j] = false;
            }
        }
    }
    return 0;
}();

class Solution {
   public:
    int longestGoodSubsequence(vector<int> &nums) {
        int n = nums.size();

        std::vector<int> dp(n, 1);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (is_prime[std::abs(nums[j] - nums[i])]) {
                    dp[i] = std::max(dp[i], dp[j] + 1);
                }
            }
        }

        return ranges::max(dp);
    }
};
// @lc code=end
