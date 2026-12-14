#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=735 lang=cpp
//
// [735] Asteroid Collision

// @lc code=start
class Solution {
   public:
    vector<int> asteroidCollision(vector<int> &asteroids) {
        std::vector<int> stk;
        for (auto &a : asteroids) {
            if (a < 0) {
                while (!stk.empty() and stk.back() > 0 and stk.back() < -a) {
                    stk.pop_back();
                }
                if (!stk.empty() and stk.back() > 0) {
                    if (stk.back() == -a) {
                        stk.pop_back();
                    }
                    continue;
                }
            }
            stk.push_back(a);
        }

        return stk;
    }
};
// @lc code=end
