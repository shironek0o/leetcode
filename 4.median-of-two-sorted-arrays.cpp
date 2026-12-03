#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=4 lang=cpp
//
// [4] Median of Two Sorted Arrays

// @lc code=start
constexpr int inf = 2E9;

class Solution {
   public:
    double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2) {
        if (ssize(nums1) > ssize(nums2)) {
            std::swap(nums1, nums2);
        }

        int n = nums1.size(), m = nums2.size();

        int lo = -1, hi = n;
        while (lo + 1 < hi) {
            int x = (lo + hi) / 2;
            int y = (n + m + 1) / 2 - x - 2;

            if (nums1[x] <= nums2[y + 1]) {
                lo = x;
            } else {
                hi = x;
            }
        }

        int x = lo, y = (n + m + 1) / 2 - x - 2;
        int A = x >= 0 ? nums1[x] : -inf;
        int B = x + 1 <= n - 1 ? nums1[x + 1] : inf;
        int C = y >= 0 ? nums2[y] : -inf;
        int D = y + 1 <= m - 1 ? nums2[y + 1] : inf;

        if ((n + m) % 2) {
            return std::max(A, C);
        }
        return (std::max(A, C) + std::min(B, D)) / 2.0;
    }
};
// @lc code=end
