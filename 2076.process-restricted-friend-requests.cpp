#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2076 lang=cpp
//
// [2076] Process Restricted Friend Requests

// @lc code=start
class Solution {
   public:
    vector<bool> friendRequests(int n, vector<vector<int>> &restrictions, vector<vector<int>> &requests) {
        std::vector<int> f(n);
        std::iota(f.begin(), f.end(), 0);

        auto find = [&](int x) {
            while (x != f[x]) {
                x = f[x] = f[f[x]];
            }
            return x;
        };

        std::vector<bool> result(ssize(requests));
        for (int i = 0; i < ssize(requests); i++) {
            int u = find(requests[i][0]), v = find(requests[i][1]);
            if (u == v) {
                result[i] = true;
                continue;
            }
            bool flg = false;
            for (auto &restriction : restrictions) {
                int x = restriction[0] = find(restriction[0]);
                int y = restriction[1] = find(restriction[1]);
                if (std::minmax({u, v}) == std::minmax({x, y})) {
                    flg = true;
                    break;
                }
            }
            if (flg) {
                continue;
            }
            f[v] = u;
            result[i] = true;
        }

        return result;
    }
};
// @lc code=end
