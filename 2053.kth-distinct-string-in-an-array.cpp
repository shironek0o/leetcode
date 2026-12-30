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

        std::unordered_set<std::string> S;
        for (auto &[s, cnt] : freq) {
            if (cnt == 1) {
                S.emplace(s);
            }
        }

        for (int i = 0; i < n; i++) {
            if (S.contains(arr[i])) {
                k--;
            }
            if (k == 0) {
                return arr[i];
            }
        }
        return "";
    }
};
