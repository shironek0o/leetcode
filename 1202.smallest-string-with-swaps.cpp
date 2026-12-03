#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=1202 lang=cpp
//
// [1202] Smallest String With Swaps

// @lc code=start
class Solution {
   public:
    string smallestStringWithSwaps(string s, vector<vector<int>> &pairs) {
        int n = s.size();

        std::vector<int> f(n);
        std::iota(f.begin(), f.end(), 0);

        auto find = [&](int x) {
            while (x != f[x]) {
                x = f[x] = f[f[x]];
            }
            return x;
        };

        for (auto &pair : pairs) {
            auto [a, b] = std::minmax({pair[0], pair[1]});
            a = find(a);
            b = find(b);
            f[b] = a;
        }

        std::unordered_map<int, std::vector<int>> mp;
        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        std::string res(n, '#');
        for (auto &[_, vec] : mp) {
            std::vector<int> tmp = vec;
            std::ranges::sort(
                vec, [&](const int &i, const int &j) { return s[i] < s[j]; });
            for (int i = 0; i < ssize(tmp); i++) {
                res[tmp[i]] = s[vec[i]];
            }
        }

        return res;
    }
};
// @lc code=end
