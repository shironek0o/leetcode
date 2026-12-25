#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    bool isPalindrome(int x) {
        auto s = std::to_string(x);
        auto t = s;
        ranges::reverse(t);
        return s == t;
    }
};
