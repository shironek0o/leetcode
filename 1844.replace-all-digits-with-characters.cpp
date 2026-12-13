#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string replaceDigits(string s) {
        for (int i = 1; i < ssize(s); i += 2) {
            s[i] = ((s[i - 1] - 'a') + (s[i] - '0')) % 26 + 'a';
        }

        return s;
    }
};
