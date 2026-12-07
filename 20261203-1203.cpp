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
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        vector<int> preItems(n);
        vector<int> preGroups(m);
        vector<vector<int>> afterItems(n);
        vector<vector<int>> afterGroups(n);
        vector<vector<int>> g2i(m);
        for (int i = 0; i < n; ++i) {
            preItems[i] = beforeItems[i].size();
            if (group[i] != -1) {
                g2i[group[i]].push_back(i);
            }
            for (int j : beforeItems[i]) {
                afterItems[j].push_back(i);
                if (group[i] != -1 && group[i] != group[j]) {
                    preGroups[group[i]]++;
                    afterGroups[j].push_back(group[i]);
                }
            }
        }
        vector<int> ans;
        vector<int> readyGroups;
        vector<int> readyItems;
        vector<int> single;
        for (int i = 0; i < n; ++i) {
            if (preItems[i] == 0 && group[i] == -1) {
                single.push_back(i);
            }
        }
        for (int i = 0; i < m; ++i) {
            if (preGroups[i] == 0) {
                readyGroups.push_back(i);
            }
        }
        while (!readyGroups.empty() || !single.empty()) {
            int g;
            if (!readyGroups.empty()) {
                g = readyGroups.back();
                readyGroups.pop_back();
                for (int i : g2i[g]) {
                    if (preItems[i] == 0) {
                        readyItems.push_back(i);
                    }
                }
            } else {
                g = -1;
                readyItems = single;
                single = {};
            }
            while (!readyItems.empty()) {
                int target = readyItems.back();
                readyItems.pop_back();
                ans.push_back(target);
                for (int i : afterItems[target]) {
                    preItems[i]--;
                    if (preItems[i] == 0 && group[i] == g) {
                        readyItems.push_back(i);
                    } else if (preItems[i] == 0 && group[i] == -1) {
                        single.push_back(i);
                    }
                }
                for (int i : afterGroups[target]) {
                    preGroups[i]--;
                    if (preGroups[i] == 0) {
                        readyGroups.push_back(i);
                    }
                }
            }
        }
        if (ans.size() < n) {
            return {};
        }
        return ans;
    }
};

int main() {
    io;

    Solution s;
    vector<int> group{-1, -1, 1, 0, 0, 1, 0, -1};
    vector<vector<int>> beforeItems{{}, {6}, {5}, {6}, {3, 6}, {}, {}, {}};
    s.sortItems(8, 2, group, beforeItems);

    return 0;
}
