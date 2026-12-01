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
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long l = 0;
        long long r = INT32_MAX;
        long long lcm1 = a / gcd(a, b) * b;
        long long lcm2 = a / gcd(a, c) * c;
        long long lcm3 = b / gcd(b, c) * c;
        long long lcm4 = lcm1 / gcd(lcm1, c) * c;
        while (l + 1 < r) {
            long long m = (l + r) / 2;
            int cnt = m / a + m / b + m / c - m / lcm1 - m / lcm2 - m / lcm3 + m / lcm4;
            if (cnt < n) {
                l = m;
            } else {
                r = m;
            }
        }
        return r;
    }
};

int main() {
    io;
    return 0;
}
