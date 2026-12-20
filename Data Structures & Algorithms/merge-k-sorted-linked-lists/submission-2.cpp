#include <fstream>
#include <iostream>
#include <queue>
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
        auto cmp = [](ListNode* a, ListNode* b) { return a->val > b->val; };  
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);

        for (ListNode* head : lists)
            if (head != nullptr) pq.push(head);   

        ListNode r;                               
        ListNode* c = &r;
        while (!pq.empty()) {
            ListNode* node = pq.top();            
            pq.pop();
            c->next = node;
            c = c->next;
            if (node->next != nullptr)
                pq.push(node->next);              
        }
        return r.next;
    }
};