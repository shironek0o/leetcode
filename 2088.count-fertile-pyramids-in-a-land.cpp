#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2088 lang=cpp
//
// [2088] Count Fertile Pyramids in a Land

// @lc code=start
class Solution {
   public:
    int countPyramids(vector<vector<int>> &grid) {
        int m = grid.size(), n = grid[0].size();

        std::vector l(m, std::vector<int>(n));
        std::vector r(m, std::vector<int>(n));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    l[i][j] = (j > 0 ? l[i][j - 1] : 0) + 1;
                }
            }
            for (int j = n - 1; j >= 0; j--) {
                if (grid[i][j] == 1) {
                    r[i][j] = (j + 1 < n ? r[i][j + 1] : 0) + 1;
                }
            }
        }

        int res = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    for (int x = 1; i - x >= 0; x++) {
                        if (std::min(l[i - x][j], r[i - x][j]) >= x + 1) {
                            res++;
                        } else {
                            break;
                        }
                    }
                    for (int x = 1; i + x < m; x++) {
                        if (std::min(l[i + x][j], r[i + x][j]) >= x + 1) {
                            res++;
                        } else {
                            break;
                        }
                    }
                }
            }
        }

        return res;
    }
};
// @lc code=end
