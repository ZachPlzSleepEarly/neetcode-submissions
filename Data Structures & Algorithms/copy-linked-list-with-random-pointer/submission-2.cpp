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
private:
    unordered_map<Node*, Node*> _m;

public:
    Node* copyRandomList(Node* head)
    {
        if (head == nullptr) {
            return nullptr;
        }
        if (_m.contains(head)) {
            return _m[head];
        }
        
        Node* copy = new Node(head->val);
        _m[head] = copy;
        copy->next = copyRandomList(head->next);
        copy->random = _m[head->random];
        
        return copy;
    }
};
