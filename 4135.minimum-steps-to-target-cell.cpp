#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4135 lang=cpp
//
// [4135] Minimum Steps to Target Cell

// @lc code=start
constexpr int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

class Solution {
   public:
    int minStepsToTarget(vector<vector<int>> &grid, vector<int> &target) {
        int m = grid.size(), n = grid[0].size();

        int tr = target[0], tc = target[1];
        std::vector dis(m, std::vector<int>(n, -1));
        std::queue<std::pair<int, int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (i == 0 and (grid[i][j] & 1) or
                    j == n - 1 and (grid[i][j] & 2) or
                    i == m - 1 and (grid[i][j] & 4) or
                    j == 0 and (grid[i][j] & 8)) {
                    q.emplace(i, j);
                    dis[i][j] = 1;
                }
            }
        }

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            if (r == tr and c == tc) {
                return dis[r][c];
            }

            for (int i = 0; i < 4; i++) {
                int nr = r + dir[i][0], nc = c + dir[i][1];
                if (nr < 0 or nr >= m or nc < 0 or nc >= n) {
                    continue;
                }
                if (dis[nr][nc] != -1) {
                    continue;
                }
                if (grid[r][c] >> i & 1) {
                    dis[nr][nc] = dis[r][c] + 1;
                    q.emplace(nr, nc);
                }
            }
        }

        return -1;
    }
};
// @lc code=end
