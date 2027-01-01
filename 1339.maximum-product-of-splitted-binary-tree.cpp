#include <bits/stdc++.h>
using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

using i64 = long long;

class Solution {
   public:
    int maxProduct(TreeNode* root) {
        std::vector<i64> sum;
        auto traverse = [&](this auto &&self, auto node) -> int {
            if (!node) {
                return 0;
            }
            i64 cur = node->val;
            cur += self(node->left);
            cur += self(node->right);
            sum.emplace_back(cur);
            return cur;
        };
        i64 total = traverse(root);

        i64 res = 0;
        for (auto &s : sum) {
            res = std::max(res, s * (total - s));
        }

        return res % int(1E9 + 7);
    }
};