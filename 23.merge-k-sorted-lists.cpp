#include <bits/stdc++.h>
using namespace std;

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
   public:
    ListNode* mergeKLists(vector<ListNode*> &lists) {
        auto merge = [&](ListNode* a, ListNode* b) {
            ListNode dummy(0);
            ListNode* cur = &dummy;
            while (a and b) {
                if (a->val < b->val) {
                    cur->next = a;
                    a = a->next;
                } else {
                    cur->next = b;
                    b = b->next;
                }
                cur = cur->next;
            }
            cur->next = a ? a : b;
            return dummy.next;
        };

        ListNode* res {};
        for (auto &list : lists) {
            res = merge(res, list);
        }

        return res;
    }
};