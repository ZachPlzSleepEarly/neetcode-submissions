#include <fstream>
#include <iostream>
#include <unordered_map>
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
    Node* copyRandomList(Node* head)
    {
        unordered_map<Node*, Node*> _m;

        Node* h = head;
        Node* r = new Node(-1);
        Node* c = r;
        while (h != nullptr) {
            c->next = new Node(h->val);
            _m[h] = c->next;
            c = c->next;
            h = h->next;
        }

        h = head;
        c = r->next;
        while (h != nullptr) {
            c->random = _m[h->random];
            c = c->next;
            h = h->next;
        }

        return r->next;
    }
};
