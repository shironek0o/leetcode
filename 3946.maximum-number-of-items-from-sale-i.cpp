#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3946 lang=cpp
//
// [3946] Maximum Number of Items From Sale I

// @lc code=start
auto chmax(auto &a, auto b) { return (b > a and (a = b, true)); }

class Solution {
   public:
    int maximumSaleItems(vector<vector<int>> &items, int budget) {
        int n = items.size();

        auto factors = items | views::transform([](auto &item) {
                           return item[0];
                       });
        auto prices = items | views::transform([](auto &item) {
                          return item[1];
                      });

        std::vector<int> bonus(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j != i and factors[j] % factors[i] == 0) {
                    bonus[i]++;
                }
            }
        }

        std::vector<int> dp(budget + 1);
        for (int i = 0; i < n; i++) {
            for (int j = budget; j >= prices[i]; j--) {
                chmax(dp[j], dp[j - prices[i]] + bonus[i] + 1);
            }
            for (int j = prices[i]; j <= budget; j++) {
                chmax(dp[j], dp[j - prices[i]] + 1);
            }
        }

        return ranges::max(dp);
    }
};
// @lc code=end
