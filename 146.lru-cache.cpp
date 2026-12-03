#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=146 lang=cpp
//
// [146] LRU Cache

// @lc code=start
class LRUCache {
   public:
    LRUCache(int capacity) {
        _capacity = capacity;
        _size = 0;
        data.clear();
        cache.clear();
    }

    int get(int key) {
        if (not cache.contains(key)) {
            return -1;
        }
        auto it = cache[key];
        data.splice(data.begin(), data, it);
        return it->second;
    }

    void put(int key, int value) {
        if (cache.contains(key)) {
            cache[key]->second = value;
            data.splice(data.begin(), data, cache[key]);
        } else if (_size + 1 > _capacity) {
            auto [_key, _value] = data.back();
            data.pop_back();
            cache.extract(_key);
            data.push_front({key, value});
            cache[key] = data.begin();
        } else {
            _size++;
            data.push_front({key, value});
            cache[key] = data.begin();
        }
    }

   private:
    int _capacity {};
    int _size {};
    std::list<std::pair<int, int>> data;
    std::unordered_map<int,
                       std::list<std::pair<int, int>>::iterator>
        cache;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end
