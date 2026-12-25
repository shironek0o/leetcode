#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int countSubarrays(vector<int> &nums) {
        std::unordered_set<int> seen(nums.begin(), nums.end());
        return ssize(nums) - ssize(seen);
    }
};
