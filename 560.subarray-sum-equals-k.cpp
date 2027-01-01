#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    int subarraySum(vector<int> &nums, int k) {
        int n = nums.size();

        int pre = 0, res = 0;
        std::unordered_map<int, int> freq {{0, 1}};
        for (int i = 0; i < n; i++) {
            pre += nums[i];
            if (freq.contains(pre - k)) {
                res += freq[pre - k];
            }
            freq[pre]++;
        }

        return res;
    }
};
