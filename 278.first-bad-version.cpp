#include <bits/stdc++.h>
using namespace std;

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

using i64 = long long;

class Solution {
   public:
    int firstBadVersion(int n) {
        i64 lo = -1, hi = i64(n) + 1;
        while (hi - lo > 1) {
            i64 m = (lo + hi) / 2;
            if (isBadVersion(m)) {
                hi = m;
            } else {
                lo = m;
            }
        }
        return hi;
    }
};