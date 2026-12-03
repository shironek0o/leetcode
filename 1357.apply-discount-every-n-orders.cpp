#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=1357 lang=cpp
//
// [1357] Apply Discount Every n Orders

// @lc code=start
class Cashier {
   public:
    Cashier(int n, int discount, vector<int> &products, vector<int> &prices) {
        n_ = n;
        discount_ = discount;
        total_customer = 0;
        for (int i = 0; i < ssize(products); i++) {
            data[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        total_customer++;

        double res = 0;
        for (int i = 0; i < ssize(product); i++) {
            res += amount[i] * data[product[i]];
        }

        if (total_customer % n_ == 0) {
            res *= (100 - discount_) / 100.0;
        }

        return res;
    }

   private:
    int n_ {};
    int discount_ {};
    int total_customer {};
    std::unordered_map<int, int> data;
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
// @lc code=end
