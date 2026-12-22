#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3545 lang=cpp
//
// [3545] Minimum Deletions for At Most K Distinct Characters

// @lc code=start
class Solution {
   public:
    int minDeletion(string s, int k) {
        std::array<int, 26> cnt {};
        for (const auto &c : s) {
            cnt[c - 'a']++;
        }
        std::priority_queue<int> pq;
        for (auto &c : cnt) {
            if (c > 0) {
                pq.emplace(c);
            }
        }

        int res = ssize(s);
        for (int i = 0; i < k and !pq.empty(); i++) {
            res -= pq.top();
            pq.pop();
        }

        return res;
    }
};
// @lc code=end
