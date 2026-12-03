#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4122 lang=cpp
//
// [4122] Earliest Signal Activation Times

// @lc code=start
using i64 = long long;

class Solution {
   public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>> &edges, vector<int> &requiredSignals) {
        std::vector<i64> res(n, -1);

        std::vector<std::vector<std::pair<int, i64>>> adj(n);
        for (auto edge : edges) {
            int u = edge[0], v = edge[1];
            i64 w = edge[2];
            adj[u].push_back({v, w});
        }

        std::priority_queue<std::tuple<i64, int, int>,
                            std::vector<std::tuple<i64, int, int>>, std::greater<>>
            pq;
        std::map<std::pair<int, int>, bool> used;
        requiredSignals[0] = 1;
        pq.push({0, 0, -1});

        while (!pq.empty()) {
            auto [t, u, f] = pq.top();
            pq.pop();
            if (used[{f, u}]) {
                continue;
            }
            used[{f, u}] = true;
            if (--requiredSignals[u] == 0) {
                res[u] = t;
                for (auto &[v, w] : adj[u]) {
                    pq.push({t + w, v, u});
                }
            }
        }
        return res;
    }
};
// @lc code=end
