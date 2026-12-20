#include <fstream>
#include <iostream>
#include <vector>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end
typedef long long ll;
using namespace std;
static const int fastio = []
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

class Solution {
private:
    int _k = 0;

    void Reverse(ListNode* rh, ListNode* re, ListNode* ren)
    {
        ListNode* c = re;
        ListNode* p = ren;
        for (int i = 0; i < _k; ++i) {
            ListNode* tmp = c->next;
            c->next = p;

            p = c;
            c = tmp;
        }
    }

public:
    ListNode* reverseKGroup(ListNode* head, int k)
    {
        _k = k;
        vector<pair<ListNode*, ListNode*>> p;
        ListNode* c = head;
        ListNode* re = nullptr;

        int cnt = 1;
        while (c != nullptr) {
            if (cnt == 1) {
                re = c;
                p.PB(MP(c, nullptr));
            }
            if (cnt % k == 0) {
                cnt = 0;
                p.back().F = c;
                p.back().S = re;
                re = nullptr;
            }
            c = c->next;
            cnt++;
        }

        for (int i = 0; i < p.size(); ++i) {
            if (i == p.size() - 1) {
                if (p[i].S != nullptr) {
                    Reverse(p[i].F, p[i].S, nullptr);
                }
                break;
            }

            Reverse(p[i].F, p[i].S, p[i + 1].F);
        }

        return p.front().F;
    }

};