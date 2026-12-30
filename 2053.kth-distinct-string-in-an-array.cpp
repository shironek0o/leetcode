#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string kthDistinct(vector<string> &arr, int k) {
        int n = arr.size();

        std::unordered_map<std::string, int> freq;
        for (auto &s : arr) {
            freq[s]++;
        }

        for (int i = 0; i < n; i++) {
            if (freq[arr[i]] == 1) {
                k--;
            }
            if (k == 0) {
                return arr[i];
            }
        }
        return "";
    }
};
