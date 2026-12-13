#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4142 lang=cpp
//
// [4142] Smallest Balanced Split Queries

// @lc code=start
class Solution {
   public:
    vector<int> balancedSplits(string s, vector<string> &queries) {
        int n = s.size();

        std::unordered_map<std::string, std::vector<int>> mp;
        for (int i = 0; i < ssize(queries); i++) {
            mp[queries[i]].push_back(i);
        }

        std::vector<int> pre(n + 2), suf(n + 2);
        for (int i = 1; i <= n; i++) {
            pre[i] = pre[i - 1] | (1 << (s[i - 1] - 'a'));
        }
        for (int i = n; i >= 1; i--) {
            suf[i] = suf[i + 1] | (1 << (s[i - 1] - 'a'));
        }

        std::vector<int> res(ssize(queries), -1);
        for (auto &[query, vec] : mp) {
            int ans = -1;
            int l = query[0] - 'a', r = query[1] - 'a';
            int mask = ((1 << (r + 1)) - 1) - ((1 << l) - 1);
            for (int i = 0; i < n - 1; i++) {
                int cnt_l = std::popcount(unsigned(pre[i + 1] & mask));
                int cnt_r = std::popcount(unsigned(suf[i + 2] & mask));
                if (cnt_l == cnt_r) {
                    ans = i;
                    break;
                }
            }
            for (auto &i : vec) {
                res[i] = ans;
            }
        }

        return res;
    }
};
// @lc code=end
