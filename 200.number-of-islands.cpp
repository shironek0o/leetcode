#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=200 lang=cpp
//
// [200] Number of Islands

// @lc code=start
class Solution {
   public:
    int numIslands(vector<vector<char>> &grid) {
        int n = grid.size(), m = grid[0].size();

        std::vector<int> f(n * m);
        std::iota(f.begin(), f.end(), 0);

        auto find = [&](int x) {
            while (x != f[x]) {
                x = f[x] = f[f[x]];
            }
            return x;
        };

        int res = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '0') {
                    continue;
                }
                res++;
                for (auto [dx, dy] : {std::pair(0, 1), {1, 0}}) {
                    int ni = i + dx, nj = j + dy;
                    if (ni < n and nj < m and grid[ni][nj] == '1') {
                        int fx = find(i * m + j);
                        int fy = find(ni * m + nj);
                        if (fx != fy) {
                            f[fy] = fx;
                            res--;
                        }
                    }
                }
            }
        }
        return res;
    }
};
// @lc code=end
