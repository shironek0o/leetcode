#include <bits/stdc++.h>
using namespace std;

using u32 = unsigned;

constexpr int inf = 1E9;

auto chmax(auto &a, auto b) { return (b > a and (a = b, true)); }

class Solution {
   public:
    int maxProfit(int n, vector<vector<int>> &edges, vector<int> &score) {
        std::vector<int> dp(1 << n, -inf);
        std::vector<int> ancestor(n);
        for (const auto &e : edges) {
            ancestor[e[1]] |= (1 << e[0]);
        }

        dp[0] = 0;
        for (u32 mask = 0; mask < (1 << n); mask++) {
            int ord = std::popcount(mask);
            for (int i = 0; i < n; i++) {
                if (mask >> i & 1 and (mask | ancestor[i]) == mask) {
                    chmax(dp[mask], dp[mask ^ (1 << i)] + ord * score[i]);
                }
            }
        }

        return dp.back();
    }
};
