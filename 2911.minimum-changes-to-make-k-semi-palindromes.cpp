#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2911 lang=cpp
//
// [2911] Minimum Changes to Make K Semi-palindromes

// @lc code=start
auto chmin(auto &a, auto b) { return (b < a and (a = b, true)); }
auto chmax(auto &a, auto b) { return (b > a and (a = b, true)); }

constexpr int inf = 1E9;

class Solution {
   public:
    int minimumChanges(string s, int k) {
        int n = s.size();

        std::vector cost(n, std::vector<int>(n, inf));
        for (int d = 1; d <= n / 2; d++) {
            for (int len = 2 * d; len <= n; len += d) {
                for (int start = 0; start + len - 1 < n; start++) {
                    int cnt = 0;
                    for (int rem = 0; rem < d; rem++) {
                        int i = start + rem, j = start + len - d + rem;
                        while (i <= j) {
                            cnt += s[i] != s[j];
                            i += d;
                            j -= d;
                        }
                    }
                    chmin(cost[start][start + len - 1], cnt);
                }
            }
        }

        std::vector dp(n + 1, std::vector<int>(k + 1, inf));
        dp[0][0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i - 1; j++) {
                for (int x = 1; x <= k; x++) {
                    chmin(dp[i][x], dp[j][x - 1] + cost[j][i - 1]);
                }
            }
        }

        return dp[n][k];
    }
};
// @lc code=end
