#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string removeDuplicates(string s, int k) {
        std::vector<std::pair<char, int>> stk;

        for (auto &c : s) {
            if (!stk.empty() and stk.back().first == c) {
                stk.back().second++;
            } else {
                stk.push_back({c, 1});
            }
            if (stk.back().second == k) {
                stk.pop_back();
            }
        }

        std::string res;
        for (auto &[ch, cnt] : stk) {
            res += std::string(cnt, ch);
        }

        return res;
    }
};