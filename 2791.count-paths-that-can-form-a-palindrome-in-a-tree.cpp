#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

class Solution {
   public:
    long long countPalindromePaths(vector<int> &parent, string s) {
        int n = parent.size();

        std::vector<std::vector<int>> adj(n);
        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

        std::vector<int> mask(n);
        std::unordered_map<int, i64> freq;

        mask[0] = 0;
        auto dfs = [&](this auto &&self, int x) -> void {
            if (x != 0) {
                mask[x] = mask[parent[x]] ^ (1 << (s[x] - 'a'));
            }
            for (auto &y : adj[x]) {
                self(y);
            }
        };
        dfs(0);

        i64 res = 0;
        for (int i = 0; i < n; i++) {
            res += freq[mask[i]];
            for (int j = 0; j < 26; j++) {
                res += freq[mask[i] ^ (1 << j)];
            }
            freq[mask[i]]++;
        }

        return res;
    }
};