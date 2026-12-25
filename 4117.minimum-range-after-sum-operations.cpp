#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int minRange(int a, int b, int c) {
        std::vector<int> vec = {a, b, c};
        ranges::sort(vec);

        if (vec[0] + vec[1] <= vec[2]) {
            vec[2] = vec[0] + vec[1];
        }

        return vec[2] - vec[0];
    }
};
