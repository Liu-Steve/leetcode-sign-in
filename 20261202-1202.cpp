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

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector g(n, vector<int>());
        vector<bool> vis(n);
        for (auto& p : pairs) {
            g[p[0]].push_back(p[1]);
            g[p[1]].push_back(p[0]);
        }
        vector<int> idx;
        vector<char> ch;
        auto dfs = [&](auto&& dfs, int node) -> void {
            if (vis[node]) {
                return;
            }
            idx.push_back(node);
            ch.push_back(s[node]);
            vis[node] = true;
            for (int child : g[node]) {
                dfs(dfs, child);
            }
        };
        string ans(s);
        for (int i = 0; i < n; ++i) {
            if (vis[i]) {
                continue;
            }
            dfs(dfs, i);
            sort(idx.begin(), idx.end());
            sort(ch.begin(), ch.end());
            for (int j = 0; j < idx.size(); ++j) {
                ans[idx[j]] = ch[j];
            }
            idx.clear();
            ch.clear();
        }
        return ans;
    }
};

int main() {
    io;
    return 0;
}
