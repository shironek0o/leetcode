#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=8 lang=cpp
//
// [8] String to Integer (atoi)

// @lc code=start
using i64 = long long;

constexpr i64 inf = INT_MAX;
constexpr i64 neg_inf = INT_MIN;

class Solution {
   public:
    int myAtoi(string s) {
        int n = s.size();

        i64 res = 0;
        int sign = 1;
        bool flg = false;

        for (int i = 0; i < n; i++) {
            if (s[i] == ' ') {
                if (!flg) {
                    continue;
                } else {
                    break;
                }
            }
            if (s[i] == '+' or s[i] == '-') {
                if (flg) {
                    break;
                }
                sign = s[i] == '+' ? 1 : -1;
                flg = true;
                continue;
            }
            if (std::isdigit(s[i])) {
                flg = true;
                res = res * 10 + (s[i] - '0');
                if (res * sign > inf) {
                    return inf;
                }
                if (res * sign < neg_inf) {
                    return neg_inf;
                }
            } else {
                break;
            }
        }
        return int(res * sign);
    }
};
// @lc code=end
