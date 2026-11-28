#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <unordered_map>
#include <queue>
#include <stack>
#include <numeric>
#include <iomanip>
#include <cassert>
#include <cstring>

#define all(x) x.begin(), x.end()

using namespace std;

using ll = long long;

const int MOD = 1;


struct Node {
    ll sum = 0;
    ll pref = 0;
    ll suff = 0;
    ll ans = 0;
};

struct SegTree {
    int n;
    vector<Node> tree;

    SegTree(const vector<ll>& a) {
        n = (int)a.size();
        tree.assign(4 * n, Node{});
        build(1, 0, n, a);
    }

    Node make_leaf(ll x) {
        return {x, max(0LL, x), max(0LL, x), max(0LL, x)};
    }

    Node merge_nodes(const Node& L, const Node& R) {
        Node res;

        res.sum = L.sum + R.sum;

        res.pref = max(
            L.pref,
            L.sum + R.pref
        );

        res.suff = max(
            R.suff,
            R.sum + L.suff
        );

        res.ans = max({
            L.ans,
            R.ans,
            L.suff + R.pref
        });

        return res;
    }

    void build(int v, int tl, int tr, const vector<ll>& a) {
        if (tr - tl == 1) {
            tree[v] = make_leaf(a[tl]);
            return;
        }

        int tm = (tl + tr) / 2;

        build(v * 2, tl, tm, a);
        build(v * 2 + 1, tm, tr, a);

        tree[v] = merge_nodes(tree[v * 2], tree[v * 2 + 1]);
    }

    void set(int pos, ll val) {
        set(1, 0, n, pos, val);
    }

    void set(int v, int tl, int tr, int pos, ll val) {
        if (tr - tl == 1) {
            tree[v] = make_leaf(val);
            return;
        }

        int tm = (tl + tr) / 2;

        if (pos < tm) {
            set(v * 2, tl, tm, pos, val);
        } else {
            set(v * 2 + 1, tm, tr, pos, val);
        }

        tree[v] = merge_nodes(tree[v * 2], tree[v * 2 + 1]);
    }

    ll get_max_sum() {
        return tree[1].ans;
    }
};



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<ll> a(n);

    for (int i = 0; i < n; i++) cin >> a[i];

    SegTree tree(a);

    cout << tree.get_max_sum() << '\n';
    while (m--){
        int pos, val;
        cin >> pos >> val;

        tree.set(pos, val);

        cout << tree.get_max_sum() << '\n';
    }

    return 0;
}
