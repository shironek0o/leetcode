#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=2097 lang=cpp
//
// [2097] Valid Arrangement of Pairs

// @lc code=start
class Solution {
   public:
    vector<vector<int>> validArrangement(vector<vector<int>> &pairs) {
        std::unordered_map<int, std::vector<int>> adj;
        std::unordered_map<int, int> deg;  // in-degree
        for (auto &pair : pairs) {
            int u = pair[0], v = pair[1];
            adj[u].push_back(v);
            deg[v]++;
        }

        int x = -1;
        for (auto &[u, vec] : adj) {
            x = u;
            if (ssize(vec) == deg[u] + 1) {
                break;
            }
        }

        std::vector<int> euler;
        auto Hierholzer = [&](this auto &&self, int x) -> void {
            while (ssize(adj[x]) > 0) {
                int y = adj[x].back();
                adj[x].pop_back();
                self(y);
            }
            euler.push_back(x);
        };
        Hierholzer(x);

        std::vector<std::vector<int>> res;
        for (int i = ssize(euler) - 2; i >= 0; i--) {
            res.push_back({euler[i + 1], euler[i]});
        }

        return res;
    }
};
// @lc code=end
