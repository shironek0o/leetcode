#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

class Solution {
   public:
    double power(double a, i64 n) {
        double res = 1;
        for (; n; n /= 2, a *= a) {
            if (n & 1) {
                res *= a;
            }
        }
        return res;
    }

    double myPow(double x, int n) {
        double res = power(x, abs(i64(n)));
        if (n < 0) {
            return 1.0 / res;
        }
        return res;
    }
};
