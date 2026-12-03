#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4126 lang=cpp
//
// [4126] Count Valid K-Distance Strings

// @lc code=start
using i64 = long long;

constexpr int mod = 1E9 + 7;

class Solution {
   public:
    i64 power(i64 a, int b) {
        i64 res = 1;
        for (; b; b /= 2, a = a * a % mod) {
            if (b & 1) {
                res = res * a % mod;
            }
        }
        return res;
    }

    int countValidStrings(int n, int k) {
        return power(26, k) * power(25, n - k) % mod;
    }
};
// @lc code=end
