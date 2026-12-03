#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4116 lang=cpp
//
// [4116] Assign Umbrella on Rainy Days

// @lc code=start
class Solution {
   public:
    vector<string> assignUmbrella(vector<int> &rain) {
        int n = rain.size();

        std::vector<std::string> res;

        int alice = 0, bob = 0;
        for (int i = 0; i < n; i++) {
            bool a = (i + 1 < n and rain[i] + rain[i + 1] == 2);
            bool b = (rain[i] == 1);
            if (a and b) {
                if (alice <= bob) {
                    alice++;
                    res.push_back("Alice");
                } else {
                    bob++;
                    res.push_back("Bob");
                }
            } else if (a) {
                alice++;
                res.push_back("Alice");
            } else if (b) {
                bob++;
                res.push_back("Bob");
            } else {
                res.push_back("None");
            }
        }

        return res;
    }
};
// @lc code=end
