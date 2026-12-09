#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2301 lang=cpp
//
// [2301] Match Substring After Replacement

// @lc code=start
class Solution {
   public:
    bool matchReplacement(string s, string sub, vector<vector<char>> &mappings) {
        int n = s.size(), m = sub.size();

        bool can[128][128] {};
        for (int i = 0; i < 128; i++) {
            can[i][i] = true;
        }
        for (auto &mapping : mappings) {
            can[mapping[0]][mapping[1]] = true;
        }

        for (int i = 0; i + m - 1 < n; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                match &= can[sub[j]][s[i + j]];
                if (!match) {
                    break;
                }
            }
            if (match) {
                return true;
            }
        }

        return false;
    }
};
// @lc code=end
