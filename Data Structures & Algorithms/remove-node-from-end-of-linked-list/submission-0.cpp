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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        auto l = head;
        auto r = head;
        for (int i = 0; i < n; ++i) {
            r = r->next;
        }
        if (r == nullptr) {
            return head->next;
        }

        while (r->next != nullptr) {
            l = l->next;
            r = r->next;
        }

        l->next = l->next->next;

        return head;
    }
};