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
    const auto& uList = _db[userId].S;                  // ① 引用，不拷贝
    priority_queue<tuple<int, int, int>> aux;           // ② (time, userId, 在 vector 里的下标)
    for (const int& u : uList) {
        const auto& list = _db[u].F;
        if (!list.empty()) {
            int i = list.size() - 1;
            aux.push({list[i].F, u, i});                // ③ 每人只放最新的一条
        }
    }

    vector<int> r;
    while (!aux.empty() && r.size() < 10) {
        auto [t, u, i] = aux.top();
        aux.pop();
        const auto& list = _db[u].F;
        r.PB(list[i].S);
        if (i > 0) {
            aux.push({list[i - 1].F, u, i - 1});        // ④ 补上 u 的前一条
        }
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