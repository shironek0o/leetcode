#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        int res = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == '.' or hamsters[i] == '#') {
                continue;
            }
            if (i > 0 and hamsters[i - 1] == '#') {
                continue;
            }
            if (i + 1 < n and hamsters[i + 1] == '.') {
                hamsters[i + 1] = '#';
                res++;
            } else if (i > 0 and hamsters[i - 1] == '.') {
                hamsters[i - 1] = '#';
                res++;
            } else {
                return -1;
            }
        }

        return res;
    }
};
