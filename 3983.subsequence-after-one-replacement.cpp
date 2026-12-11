#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3983 lang=cpp
//
// [3983] Subsequence After One Replacement

// @lc code=start
class Solution {
   public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        std::vector<int> pre(n, m), suf(n, -1);
        for (int i = 0, j = 0; i < n and j < m; i++, j++) {
            while (j < m and t[j] != s[i]) {
                j++;
            }
            pre[i] = j;
        }
        for (int i = n - 1, j = m - 1; i >= 0 and j >= 0; i--, j--) {
            while (j >= 0 and t[j] != s[i]) {
                j--;
            }
            suf[i] = j;
        }

        if (pre[n - 1] < m) {
            return true;
        }

        for (int i = 0; i < n; i++) {
            int l = i > 0 ? pre[i - 1] : -1;
            int r = i < n - 1 ? suf[i + 1] : m;
            if (r - l - 1 > 0) {
                return true;
            }
        }

        return false;
    }
};
// @lc code=end
