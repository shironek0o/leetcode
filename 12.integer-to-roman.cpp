#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string intToRoman(int num) {
        std::string res;

        res += std::string(num / 1000, 'M');
        num %= 1000;

        std::vector<std::pair<char, int>> roman = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000},
        };

        for (int i = 2, j = 6; i >= 0; i--, j -= 2) {
            int cur = num / std::pow(10, i);
            if (cur == 0) {
                continue;
            }
            if (cur == 1 or cur == 5) {
                res += roman[j - (cur <= 5) - (cur == 1)].first;
            } else if (cur == 9) {
                res += roman[j - 2].first;
                res += roman[j].first;
            } else if (cur == 4) {
                res += roman[j - 2].first;
                res += roman[j - 1].first;
            } else if (cur > 5) {
                res += roman[j - 1].first;
                res += std::string(cur - 5, roman[j - 2].first);
            } else {
                res += std::string(cur, roman[j - 2].first);
            }
            num %= int(std::pow(10, i));
        }

        return res;
    }
};
