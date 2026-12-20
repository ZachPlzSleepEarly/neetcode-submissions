#include <fstream>
#include <iostream>
#include <map>
#include <ranges>
#include <vector>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end

typedef long long ll;

using namespace std;

// leetcode
static const int fastio = []
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists)
    {
        multimap<int, ListNode*> m;
        ListNode* r = new ListNode();
        ListNode* c = r;

        for (auto& head : lists) {
            while (head != nullptr) {
                m.insert(MP(head->val, head));
                head = head->next;
            }
        }

        for (const auto& val : m | views::values) {
            c->next = val;
            c = c->next;
        }

        return r->next;
    }
};