#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=1992 lang=cpp
//
// [1992] Find All Groups of Farmland

// @lc code=start
class Solution {
   public:
    vector<vector<int>> findFarmland(vector<vector<int>> &land) {
        int m = land.size(), n = land[0].size();

        std::vector<std::vector<int>> res;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] and (i - 1 < 0 or !land[i - 1][j]) and (j - 1 < 0 or !land[i][j - 1])) {
                    int x = i, y = j;
                    while (x + 1 < m and land[x + 1][j]) {
                        x++;
                    }
                    while (y + 1 < n and land[i][y + 1]) {
                        y++;
                    }
                    res.push_back({i, j, x, y});
                }
            }
        }

        return res;
    }
};
// @lc code=end
