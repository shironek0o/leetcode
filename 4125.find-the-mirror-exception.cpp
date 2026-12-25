#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int findMirrorException(vector<int> &nums) {
        std::unordered_set<int> S(nums.begin(), nums.end());

        for (auto &num : nums) {
            std::string s = std::to_string(num);
            ranges::reverse(s);

            int x = std::stoi(s);
            if (!S.contains(x)) {
                return num;
            }
        }

        return -1;
    }
};
