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
    int longestArithmetic(vector<int>& nums) {
        int ans = 0;
        int i = 1, n = nums.size();
        while (true) {
            int start = i - 1;
            int d = nums[i] - nums[i - 1];
            i++;
            while (i < n && nums[i] - nums[i - 1] == d) {
                i++;
            }
            if (start >= 2 && nums[start] - nums[start - 2] == d * 2) {
                ans = max(ans, i - start + 2);
            } else {
                ans = max(ans, i - max(start - 1, 0));
            }
            if (i == n) {
                return ans;
            }
            if (i < n - 1 && nums[i + 1] - nums[i - 1] == d * 2) {
                int j = i + 2;
                while (j < n && nums[j] - nums[j - 1] == d) {
                    j++;
                }
                ans = max(ans, j - start);
            } else {
                ans = max(ans, i - start + 1);
            }
        }
    }
};

int main() {
    io;
    return 0;
}
