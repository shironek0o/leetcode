#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=994 lang=cpp
//
// [994] Rotting Oranges

// @lc code=start
class Solution {
   public:
    int orangesRotting(vector<vector<int>> &grid) {
        int n = grid.size(), m = grid[0].size();

        int fresh = 0;
        std::queue<std::pair<int, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    fresh++;
                } else if (grid[i][j] == 2) {
                    q.emplace(i, j);
                }
            }
        }

        int res = 0;
        while (fresh and !q.empty()) {
            res++;
            int q_size = ssize(q);
            for (int i = 0; i < q_size; i++) {
                auto [x, y] = q.front();
                q.pop();

                for (auto &[dx, dy] : {std::pair(1, 0), {0, 1}, {-1, 0}, {0, -1}}) {
                    int nx = x + dx, ny = y + dy;
                    if (nx < 0 or nx >= n or ny < 0 or ny >= m) {
                        continue;
                    }
                    if (grid[nx][ny] == 1) {
                        fresh--;
                        grid[nx][ny] = 2;
                        q.emplace(nx, ny);
                    }
                }
            }
        }

        return fresh > 0 ? -1 : res;
    }
};
// @lc code=end
