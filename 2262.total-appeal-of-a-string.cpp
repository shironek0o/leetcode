#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2262 lang=cpp
//
// [2262] Total Appeal of A String

// @lc code=start
using i64 = long long;

class Solution {
   public:
    long long appealSum(string s) {
        int n = s.size();

        std::array<int, 26> last {};
        std::ranges::fill(last, -1);

        i64 res = 0;
        for (int i = 0; i < n; i++) {
            res += i64(i - last[s[i] - 'a']) * (n - i);
            last[s[i] - 'a'] = i;
        }

        return res;
    }
};
// @lc code=end
