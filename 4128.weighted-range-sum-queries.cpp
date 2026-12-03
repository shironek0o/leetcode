#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4128 lang=cpp
//
// [4128] Weighted Range Sum Queries

// @lc code=start
using i64 = long long;
template <typename T>
struct Fenwick {
    int n;
    std::vector<T> a;
    Fenwick(int n_ = 0) {
        init(n_);
    }
    void init(int n_) {
        n = n_;
        a.assign(n, T {});
    }
    void add(int x, const T &v) {
        for (int i = x + 1; i <= n; i += i & -i) {
            a[i - 1] = a[i - 1] + v;
        }
    }
    T sum(int x) {
        T ans {};
        for (int i = x; i > 0; i -= i & -i) {
            ans = ans + a[i - 1];
        }
        return ans;
    }
    T rangeSum(int l, int r) {
        return sum(r) - sum(l);
    }
};

class Solution {
   public:
    vector<long long> rangeWeightedSum(vector<int> &nums, vector<vector<int>> &queries) {
        int n = nums.size();
        Fenwick<i64> f(n), g(n);
        for (int i = 0; i < n; i++) {
            f.add(i, 1LL * (i + 1) * nums[i]);
            g.add(i, 1LL * nums[i]);
        }
        std::vector<i64> answer;
        for (auto &query : queries) {
            int op = query[0];
            if (op == 1) {
                int idx = query[1], val = query[2];
                f.add(idx, -1LL * (idx + 1) * nums[idx]);
                g.add(idx, -1LL * nums[idx]);
                nums[idx] = val;
                f.add(idx, 1LL * (idx + 1) * nums[idx]);
                g.add(idx, 1LL * nums[idx]);
            } else {
                int l = query[1], r = query[2];
                r++;
                answer.push_back(f.rangeSum(l, r) - l * g.rangeSum(l, r));
            }
        }
        return answer;
    }
};

// (i - l + 1) * num
// (i + 1) * num - l * num
// two fenwick
// @lc code=end
