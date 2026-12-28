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
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int, int>> r;
        for (int i = 0; i < n; ++i) {
            if (lights[i] != 0) {
                r.emplace_back(max(0, i - lights[i]), min(n - 1, i + lights[i]));
            }
        }
        sort(r.begin(), r.end());
        r.emplace_back(n, n);
        int ans = 0;
        int lst = -1;
        for (auto [q1, q2] : r) {
            if (q1 <= lst + 1) {
                lst = max(lst, q2);
                continue;
            }
            ans += (q1 - lst + 1) / 3;
            lst = q2;
        }
        return ans;
    }
};

int main() {
    io;
    return 0;
}
