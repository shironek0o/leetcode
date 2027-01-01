#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string removeDuplicates(string s) {
        std::vector<char> stk;

        for (auto &c : s) {
            if (!stk.empty() and stk.back() == c) {
                stk.pop_back();
            } else {
                stk.push_back(c);
            }
        }

        std::string res;
        for (auto &c : stk) {
            res += c;
        }

        return res;
    }
};
