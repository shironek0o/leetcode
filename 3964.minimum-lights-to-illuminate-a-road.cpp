#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int minLights(vector<int> &lights) {
        int n = lights.size();

        std::vector<int> d(n + 1);
        for (int i = 0; i < n; i++) {
            if (!lights[i]) {
                continue;
            }
            d[std::max(0, i - lights[i])]++;
            d[std::min(n, i + lights[i] + 1)]--;
        }

        for (int i = 1; i < n; i++) {
            d[i] += d[i - 1];
        }

        int cnt = 0, res = 0;
        for (int i = 0; i < n; i++) {
            if (!d[i]) {
                cnt++;
            } else {
                res += (cnt + 2) / 3;
                cnt = 0;
            }
        }
        if (cnt > 0) {
            res += (cnt + 2) / 3;
        }

        return res;
    }
};
