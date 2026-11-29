#include <bits/stdc++.h>
#define io                       \
    ios::sync_with_stdio(false); \
    cin.tie(0);                  \
    cout.tie(0)
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<char> vc;
typedef vector<bool> vb;
typedef vector<string> vs;
typedef vector<vi> vv;
typedef vector<vl> vvl;
typedef vector<vb> vvb;
typedef vector<vc> vvc;
typedef pair<int, int> pr;
typedef pair<ll, ll> prl;
typedef vector<pr> vp;
typedef unordered_set<int> hm;
typedef unordered_map<ll, int> memory;

constexpr long long MOD = 1000000007LL;

class DSet {
private:
    vector<int> fa;
    int n;

public:
    DSet(int n) : fa(n, -1) {}

    int findFa(int node) {
        while (fa[node] >= 0) {
            node = fa[node];
        }
        return node;
    }

    void add(int n1, int n2) {
        int fa1 = findFa(n1);
        int fa2 = findFa(n2);
        if (fa1 == fa2) return;
        if (fa[fa1] > fa[fa2]) {
            fa[fa2] += fa[fa1];
            fa[fa1] = fa2;
        } else {
            fa[fa1] += fa[fa2];
            fa[fa2] = fa1;
        }
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSet d(n);
        vector<bool> ans;
        auto check = [&](int fa1, int fa2) -> bool {
            for (auto& r : restrictions) {
                int x = r[0];
                int y = r[1];
                int fax = d.findFa(x);
                int fay = d.findFa(y);
                if (fax == fa1 && fay == fa2 || fax == fa2 && fay == fa1) {
                    return false;
                }
            }
            return true;
        };
        for (auto& r : requests) {
            int u = d.findFa(r[0]);
            int v = d.findFa(r[1]);
            ans.push_back(check(u, v));
            if (ans.back()) {
                d.add(u, v);
            }
        }
        return ans;
    }
};

int main() {
    io;
    return 0;
}
