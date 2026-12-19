#include <fstream>
#include <iostream>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end

typedef long long ll;

using namespace std;

// Leetcode
static const int fastIO = []
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    return 0;
}();

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2)
    {
        int c = 0;
        ListNode* r = new ListNode();
        ListNode* k = r;
        while (l1 != nullptr && l2 != nullptr) {
            int s = c + l1->val + l2->val;
            if (s >= 10) {
                k->next = new ListNode(s % 10);
                c = 1;
            } else {
                k->next = new ListNode(s);
                c = 0;
            }

            // update l1 and l2, and k
            l1 = l1->next;
            l2 = l2->next;
            k = k->next;
        }

        while (l1 != nullptr || l2 != nullptr) {
            int s = 0;
            if (l1 != nullptr) {
                s = c + l1->val;
                l1 = l1->next;
            } else {
                s = c + l2->val;
                l2 = l2->next;
            }

            if (s >= 10) {
                k->next = new ListNode(s % 10);
                c = 1;
            } else {
                k->next = new ListNode(s);
                c = 0;
            }
            k = k->next;
        }

        if (c == 1 && l1 == nullptr && l2 == nullptr) {
            k->next = new ListNode(1);
        }

        return r->next;
    }
};