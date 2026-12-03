#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4117 lang=cpp
//
// [4117] Minimum Range After Sum Operations

// @lc code=start
class Solution {
   public:
    int minRange(int a, int b, int c) {
        std::vector<int> vec = {a, b, c};
        ranges::sort(vec);

        if (vec[0] + vec[1] <= vec[2]) {
            vec[2] = vec[0] + vec[1];
        }

        return vec[2] - vec[0];
    }
};
// @lc code=end
