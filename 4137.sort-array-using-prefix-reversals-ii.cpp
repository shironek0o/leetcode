#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4137 lang=cpp
//
// [4137] Sort Array Using Prefix Reversals II

// @lc code=start
auto chmin(auto &a, auto b) { return (b < a and (a = b, true)); }

class Solution {
   public:
    int sortArray(vector<int> &nums, vector<int> &pre, vector<int> &cost) {
        int n = nums.size();

        std::string s, t;
        for (int i = 0; i < n; i++) {
            s += std::to_string(nums[i]);
            t += std::to_string(i);
        }

        using State = std::pair<int, std::string>;
        std::unordered_map<std::string, int> dis;
        std::priority_queue<State, std::vector<State>, std::greater<>> pq;
        pq.emplace(0, s);

        while (!pq.empty()) {
            auto [d, x] = pq.top();
            pq.pop();

            if (x == t) {
                return d;
            }
            if (d > dis[x]) {
                continue;
            }

            for (int i = 0; i < ssize(pre); i++) {
                std::string y = x;
                std::reverse(y.begin(), y.begin() + pre[i]);
                if (!dis.contains(y)) {
                    dis[y] = INT_MAX;
                }
                if (chmin(dis[y], d + cost[i])) {
                    pq.emplace(d + cost[i], y);
                }
            }
        }

        return -1;
    }
};
// @lc code=end
