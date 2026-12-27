#include <bits/stdc++.h>
using namespace std;

std::bitset<100> bulb_state;

class Solution {
   public:
    vector<int> toggleLightBulbs(vector<int> &bulbs) {
        bulb_state.reset();
        for (auto &bulb : bulbs) {
            bulb_state[bulb - 1].flip();
        }

        std::vector<int> res;
        for (int i = bulb_state._Find_first(); i < 100; i = bulb_state._Find_next(i)) {
            res.emplace_back(i + 1);
        }
        return res;
    }
};
