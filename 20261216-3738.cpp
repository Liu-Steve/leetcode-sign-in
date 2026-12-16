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
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n < 3) {
            return n;
        }
        int q00 = 1;
        int q01 = 1 + (nums[1] >= nums[0]);
        int q11 = 2;
        int ans = q01 + 1;
        for (int i = 2; i < n; ++i) {
            int new_q0 = nums[i] >= nums[i - 1] ? q01 + 1 : 1;
            int new_q1 = nums[i] >= nums[i - 1] ? q11 + 1 : 1;
            if (nums[i] >= nums[i - 2]) {
                new_q1 = max(new_q1, q00 + 2);
            }
            q00 = q01;
            q01 = new_q0;
            q11 = new_q1;
            ans = max({ans, min(n, new_q0 + 1), new_q1});
        }
        return ans;
    }
};

int main() {
    io;
    return 0;
}
