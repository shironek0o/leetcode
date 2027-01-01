#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string makeLargestSpecial(string s) {
        int n = s.size();

        std::vector<std::string> substrings;

        int cnt = 0;
        for (int i = 0, j = 0; i < n; i++) {
            if (s[i] == '1') {
                cnt++;
            } else {
                cnt--;
            }
            if (cnt == 0) {
                substrings.push_back("1" + makeLargestSpecial(s.substr(j + 1, i - j - 1)) + "0");
                j = i + 1;
            }
        }

        std::ranges::sort(substrings, std::greater());
        return substrings | std::views::join | std::ranges::to<std::string>();
    }
};