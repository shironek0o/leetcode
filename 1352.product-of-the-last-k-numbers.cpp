#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

class ProductOfNumbers {
   public:
    ProductOfNumbers() {
        pre.clear();
    }

    void add(int num) {
        if (num == 0) {
            pre.clear();
        } else if (pre.empty()) {
            pre.push_back(num);
        } else {
            pre.push_back(num * pre.back());
        }
    }

    int getProduct(int k) {
        int n = pre.size();
        if (n == 0 or n < k) {
            return 0;
        }
        return pre[n - 1] / (n - 1 - k >= 0 ? pre[n - 1 - k] : 1);
    }

   private:
    std::vector<i64> pre;
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */
