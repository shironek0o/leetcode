#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=1203 lang=cpp
//
// [1203] Sort Items by Groups Respecting Dependencies

// @lc code=start
class Solution {
   public:
    vector<int> sortItems(int n, int m, vector<int> &group, vector<vector<int>> &beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        std::vector<std::vector<int>> adj_item(n), adj_group(m);
        std::vector<int> deg_item(n), deg_group(m);
        for (int i = 0; i < n; i++) {
            for (auto &j : beforeItems[i]) {
                int x = group[i], y = group[j];
                if (x == y) {
                    adj_item[j].emplace_back(i);
                    deg_item[i]++;
                } else {
                    adj_group[y].emplace_back(x);
                    deg_group[x]++;
                }
            }
        }

        auto work = [](auto &deg, auto &adj) {
            std::vector<int> que, topo;
            for (int i = 0; i < ssize(deg); i++) {
                if (deg[i] == 0) {
                    que.emplace_back(i);
                }
            }

            for (int i = 0; i < ssize(que); i++) {
                topo.emplace_back(que[i]);
                for (auto &y : adj[que[i]]) {
                    if (--deg[y] == 0) {
                        que.emplace_back(y);
                    }
                }
            }

            return topo;
        };

        auto group_order = work(deg_group, adj_group);
        if (ssize(group_order) < m) {
            return {};
        }
        auto item_order = work(deg_item, adj_item);
        if (ssize(item_order) < n) {
            return {};
        }

        std::vector<std::vector<int>> vec(m);
        for (auto &x : item_order) {
            vec[group[x]].emplace_back(x);
        }

        std::vector<int> res;
        for (auto &g : group_order) {
            for (auto &x : vec[g]) {
                res.emplace_back(x);
            }
        }

        return res;
    }
};
// @lc code=end
