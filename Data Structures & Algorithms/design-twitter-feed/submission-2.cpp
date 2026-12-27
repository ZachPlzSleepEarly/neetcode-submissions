#include <fstream>
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <string>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end
typedef long long LL;
using namespace std;
static const int fastio = []
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

struct Less {
    bool operator() (const pair<int, int> &a, const pair<int, int> &b) const
    {
        return a.F < b.F;
    }
};

class Twitter {
private:
    int _t;
    unordered_map<int, pair<vector<pair<int, int>>, unordered_set<int>>> _db;

public:
    Twitter()
    {
        _t = 0;
        _db.clear();
    }

    void postTweet(int userId, int tweetId)
    {
        _db[userId].F.PB(MP(_t++, tweetId));
        _db[userId].S.insert(userId);
    }

    vector<int> getNewsFeed(int userId)
    {
        if (!_db.contains(userId)) {
            return {};
        }
        const auto &uList = _db[userId].S;
        priority_queue<pair<int, int>, vector<pair<int, int>>, Less> aux;
        vector<int> r;
        for (const int& u : uList) {
            const auto &tIDList = _db[u].F;
            for (const auto &tid : tIDList) {
                aux.push(tid);
            }
        }
        int k = 1;
        while (!aux.empty() && k <= 10) {
            auto tid = aux.top().S;
            aux.pop();
            r.PB(tid);
            k++;
        }
        return r;
    }

    void follow(int followerId, int followeeId)
    {
        if (followerId == followeeId) {
            return;
        }
        _db[followerId].S.insert(followeeId);
    }

    void unfollow(int followerId, int followeeId)
    {
        if (!_db.contains(followerId) || followerId == followeeId) {
            return;
        }
        _db[followerId].S.erase(followeeId);
    }
};