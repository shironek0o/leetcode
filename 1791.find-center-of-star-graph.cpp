#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int findCenter(vector<vector<int>> &edges) {
        std::unordered_set<int> seen;

        for (auto &e : edges) {
            if (!seen.insert(e[0]).second) {
                return e[0];
            }
            if (!seen.insert(e[1]).second) {
                return e[1];
            }
        }

        return -1;
    }
};
