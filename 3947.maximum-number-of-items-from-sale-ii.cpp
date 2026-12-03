#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3947 lang=cpp
//
// [3947] Maximum Number of Items From Sale II

// @lc code=start
class Solution {
   public:
    int maximumSaleItems(vector<vector<int>> &items, int budget) {
        int n = items.size();

        std::vector<int> cnt(n + 1);
        for (auto &item : items) {
            cnt[item[0]]++;
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 2 * i; j <= n; j += i) {
                cnt[i] += cnt[j];
            }
        }

        ranges::sort(items, [&](auto &a, auto &b) {
            return a[1] < b[1];
        });

        int res = 0;
        for (int i = 0; i < n; i++) {
            int factor = items[i][0], price = items[i][1];
            if (price - items[0][1] > items[0][1]) {
                break;
            }
            if (budget < price) {
                break;
            }
            if (cnt[factor] < 2) {
                continue;
            }
            int limit = std::min(cnt[factor] - 1, budget / price);
            budget -= limit * price;
            res += 2 * limit;
        }
        return res + budget / items[0][1];
    }
};
// @lc code=end
