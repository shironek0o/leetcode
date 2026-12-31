#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    vector<string> letterCombinations(string digits) {
        std::vector<std::string> mapping = {
            "",
            "",
            "abc",
            "def",
            "ghi",
            "jkl",
            "mno",
            "pqrs",
            "tuv",
            "wxyz",
        };

        std::vector<std::string> res;
        std::string cur;
        auto dfs = [&](this auto &&self, int i) -> void {
            if (i == ssize(digits)) {
                res.emplace_back(cur);
                return;
            }
            for (int j = 0; j < ssize(mapping[digits[i] - '0']); j++) {
                cur += mapping[digits[i] - '0'][j];
                self(i + 1);
                cur.pop_back();
            }
        };
        dfs(0);

        return res;
    }
};
