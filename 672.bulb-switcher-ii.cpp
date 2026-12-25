#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=672 lang=cpp
//
// [672] Bulb Switcher II

// @lc code=start
constexpr int odd = 1 + (1 << 2);
constexpr int even = (1 << 1) + (1 << 3);
constexpr int three = 1 + (1 << 3);
constexpr int all = (1 << 4) - 1;

class Solution {
   public:
    int flipLights(int n, int presses) {
        if (presses == 0) {
            return 1;
        }

        std::vector<std::array<bool, 16>> vis(presses + 1);

        vis[0][0] = true;
        for (int i = 0; i < presses; i++) {
            for (int j = 0; j < 16; j++) {
                if (!vis[i][j]) {
                    continue;
                }
                if (n == 1) {
                    vis[i + 1][j] = true;
                    vis[i + 1][j ^ 1] = true;
                } else if (n == 2) {
                    vis[i + 1][j ^ 1] = true;
                    vis[i + 1][j ^ 2] = true;
                    vis[i + 1][j ^ 3] = true;
                } else if (n == 3) {
                    vis[i + 1][j ^ 1] = true;
                    vis[i + 1][j ^ 2] = true;
                    vis[i + 1][j ^ 5] = true;
                    vis[i + 1][j ^ 7] = true;
                } else {
                    vis[i + 1][j ^ all] = true;
                    vis[i + 1][j ^ odd] = true;
                    vis[i + 1][j ^ even] = true;
                    vis[i + 1][j ^ three] = true;
                }
            }
        }
        return std::reduce(vis[presses].begin(), vis[presses].end(), 0);
    }
};
// @lc code=end
