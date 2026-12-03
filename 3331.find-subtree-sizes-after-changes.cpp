#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=3331 lang=cpp
//
// [3331] Find Subtree Sizes After Changes

// @lc code=start
class Solution {
   public:
    vector<int> findSubtreeSizes(vector<int> &parent, string s) {
        int n = s.size();
        std::vector<int> new_parent = parent;

        auto build = [&](auto &parent) {
            std::vector<std::vector<int>> adj(n);
            for (int i = 1; i < n; i++) {
                adj[parent[i]].push_back(i);
            }
            return adj;
        };

        auto adj = build(parent);

        std::vector<std::vector<int>> stk(26);
        auto dfs = [&](this auto &&self, int u) -> void {
            auto &bel = stk[s[u] - 'a'];
            if (!bel.empty()) {
                new_parent[u] = bel.back();
            }
            bel.push_back(u);
            for (auto &v : adj[u]) {
                self(v);
            }
            bel.pop_back();
        };
        dfs(0);

        std::vector<int> answer(n, 1);
        adj = build(new_parent);
        auto get = [&](this auto &&self, int u) -> void {
            for (auto &v : adj[u]) {
                self(v);
                answer[u] += answer[v];
            }
        };
        get(0);

        return answer;
    }
};
// @lc code=end
