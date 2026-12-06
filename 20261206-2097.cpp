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
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<pair<int, int>>> g;
        unordered_map<int, int> in_deg;
        for (int i = 0; i < pairs.size(); i++) {
            int x = pairs[i][0], y = pairs[i][1];
            g[x].emplace_back(y, i);
            in_deg[y]++;
        }
        int start = 0;
        for (auto& [i, to] : g) {
            if (to.size() == in_deg[i] + 1) {
                start = i;
                break;
            }
            start = i;
        }
        vector<vector<int>> ans;
        auto dfs = [&](auto&& dfs, int x) -> void {
            while (!g[x].empty()) {
                auto [y, i] = g[x].back();
                g[x].pop_back();
                dfs(dfs, y);
                ans.push_back(pairs[i]);
            }
        };
        dfs(dfs, start);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

int main() {
    io;
    return 0;
}
