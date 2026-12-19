#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4146 lang=cpp
//
// [4146] Maximum Score With Switching and Decay Penalties I

// @lc code=start
using i64 = long long;

auto chmax(auto &a, auto b) { return (b > a and (a = b, true)); }

constexpr i64 inf = 1E18;

class Solution {
   public:
    long long maxScore(vector<vector<int>> &events, vector<vector<int>> &transitionCost, vector<int> &decay) {
        int n = events.size();

        std::vector dp(3, std::vector<i64>(n + 1, -inf));
        for (int i = 0; i < 3; i++) {
            dp[i][1] = events[0][i];
        }

        for (int i = 0; i < n - 1; i++) {
            i64 best[3] {-inf, -inf, -inf};

            for (int j = 0; j < 3; j++) {
                for (int x = i + 1; x >= 1; x--) {
                    chmax(best[j], dp[j][x]);
                    dp[j][x + 1] = dp[j][x] - x * decay[j] + events[i + 1][j];
                }
                dp[j][1] = -inf;
            }

            for (int j = 0; j < 3; j++) {
                for (int k = 0; k < 3; k++) {
                    if (j != k) {
                        chmax(dp[k][1], best[j] - transitionCost[j][k] + events[i + 1][k]);
                    }
                }
            }
        }

        i64 res = -inf;
        for (int i = 0; i < 3; i++) {
            for (int j = 1; j <= n; j++) {
                chmax(res, dp[i][j]);
            }
        }

        return res;
    }
};
// @lc code=end
