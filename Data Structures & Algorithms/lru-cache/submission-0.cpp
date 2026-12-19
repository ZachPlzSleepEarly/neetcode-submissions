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

struct Node {
    int key;
    int val;
    Node* left;
    Node* right;

    Node(int key, int val) : key(key), val(val),
        left(nullptr), right(nullptr) {}
};

class LRUCache {
private:
    Node* _lruPtr;  // pointing to the least used element
    Node* _mruPtr;  // pointing to the most used element
    unordered_map<int, Node*> _cache;
    int _cap;

private:
    void Insert(Node* node) const
    {
        Node* leftNode = _mruPtr->left;
        leftNode->right = node;
        _mruPtr->left = node;
        node->left = leftNode;
        node->right = _mruPtr;
    }

    static void Delete(const Node* node)
    {
        Node* leftNode = node->left;
        Node* rightNode = node->right;
        leftNode->right = rightNode;
        rightNode->left = leftNode;
    }

public:
    LRUCache(int capacity) : _cap(capacity)
    {
        _cache.clear();
        _lruPtr = new Node(0, 0);
        _mruPtr = new Node(0, 0);
        _lruPtr->right = _mruPtr;
        _mruPtr->left = _lruPtr;
    }

    int get(int key)
    {
        if (!_cache.contains(key)) {
            return -1;
        }
        Delete(_cache[key]);
        Insert(_cache[key]);
        return _cache[key]->val;
    }

    void put(int key, int value)
    {
        if (_cache.contains(key)) {
            Delete(_cache[key]);
            delete _cache[key];
        }

        Node* node = new Node(key, value);
        _cache[key] = node;
        Insert(node);

        if (_cache.size() > _cap) {
            Node* lruNode = _lruPtr->right;
            Delete(lruNode);
            _cache.erase(lruNode->key);
            delete lruNode;
        }

    }
};
