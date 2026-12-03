#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string digitSum(string s, int k) {
        while (s.empty() or ssize(s) > k) {
            std::string next_s;
            int cur = 0;
            for (int i = 0; i < ssize(s); i++) {
                if (i != 0 and i % k == 0) {
                    next_s += std::to_string(cur);
                    cur = 0;
                }
                cur += s[i] - '0';
            }
            next_s += std::to_string(cur);
            s = std::move(next_s);
        }
        return s;
    }
};
