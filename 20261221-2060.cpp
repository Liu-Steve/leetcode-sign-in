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
    bool possiblyEquals(string s1, string s2) {
        constexpr int BIAS = 999;
        int n = s1.size(), m = s2.size();
        vector vis(n + 1, vector<array<int8_t, BIAS * 2 + 1>>(m + 1));
        auto dfs = [&](auto&& dfs, int i, int j, int d) -> bool {
            if (i == n && j == m) {
                return d == 0;
            }
            if (vis[i][j][d + BIAS]) {
                return false;
            }
            vis[i][j][d + BIAS] = true;
            if (i < n && isdigit(s1[i])) {
                int x = 0;
                for (int k = i; k < n && isdigit(s1[k]); k++) {
                    x = x * 10 + s1[k] - '0';
                    if (dfs(dfs, k + 1, j, d + x)) {
                        return true;
                    }
                }
                return false;
            }
            if (j < m && isdigit(s2[j])) {
                int x = 0;
                for (int k = j; k < m && isdigit(s2[k]); k++) {
                    x = x * 10 + s2[k] - '0';
                    if (dfs(dfs, i, k + 1, d - x)) {
                        return true;
                    }
                }
                return false;
            }
            if (d < 0) {
                return i < n && dfs(dfs, i + 1, j, d + 1);
            }
            if (d > 0) {
                return j < m && dfs(dfs, i, j + 1, d - 1);
            }
            return i < n && j < m && s1[i] == s2[j] && dfs(dfs, i + 1, j + 1, 0);
        };

        return dfs(dfs, 0, 0, 0);
    }
};

int main() {
    io;
    return 0;
}
