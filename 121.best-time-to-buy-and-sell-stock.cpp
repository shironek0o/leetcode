#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=121 lang=cpp
//
// [121] Best Time to Buy and Sell Stock

// @lc code=start
class Solution {
   public:
    int maxProfit(vector<int> &prices) {
        std::vector<int> r_max = prices;

        int n = ssize(prices);
        for (int i = n - 2; i >= 0; i--) {
            r_max[i] = std::max(r_max[i], r_max[i + 1]);
        }

        int res = 0;
        for (int i = 0; i < n - 1; i++) {
            res = std::max(res, r_max[i + 1] - prices[i]);
        }

        return res;
    }
};
// @lc code=end
