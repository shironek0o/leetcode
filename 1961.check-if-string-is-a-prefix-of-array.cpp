#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    bool isPrefixString(string s, vector<string> &words) {
        std::string t;
        for (int i = 0; i < ssize(words) and ssize(t) < ssize(s); i++) {
            t += words[i];
        }
        return s == t;
    }
};
