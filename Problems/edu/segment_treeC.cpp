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


struct SegTree {
    int n;
    vector<pair<ll, int>> tree;

    SegTree(const vector<ll>& a) {
        n = a.size();
        tree.assign(4 * n, {LLONG_MAX, 0});
        build(1, 0, n, a);
    }

    pair<ll, int> merge(pair<ll, int> a, pair<ll, int> b) {
        if (a.first < b.first) return a;
        if (b.first < a.first) return b;

        return {a.first, a.second + b.second};
    }

    void build(int v, int tl, int tr, const vector<ll>& a) {
        if (tr - tl == 1) {
            tree[v] = {a[tl], 1};
            return;
        }

        int tm = (tl + tr) / 2;

        build(v * 2, tl, tm, a);
        build(v * 2 + 1, tm, tr, a);

        tree[v] = merge(tree[v * 2], tree[v * 2 + 1]);
    }

    void update(int pos, ll val) {
        update(1, 0, n, pos, val);
    }

    void update(int v, int tl, int tr, int pos, ll val) {
        if (tr - tl == 1) {
            tree[v] = {val, 1};
            return;
        }

        int tm = (tl + tr) / 2;

        if (pos < tm) {
            update(v * 2, tl, tm, pos, val);
        } else {
            update(v * 2 + 1, tm, tr, pos, val);
        }

        tree[v] = merge(tree[v * 2], tree[v * 2 + 1]);
    }



    pair<ll, int> query(int l, int r) {
        return query(1, 0, n, l, r);
    }

    pair<ll, int> query(int v, int tl, int tr, int l, int r) {
        if (r <= tl || tr <= l) {
            return {LLONG_MAX, 0};
        }

        if (l <= tl && tr <= r) {
            return tree[v];
        }

        int tm = (tl + tr) / 2;

        return merge(
            query(v * 2, tl, tm, l, r),
            query(v * 2 + 1, tm, tr, l, r)
        );
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<ll> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    SegTree st(a);

    while (m--) {
        int type;
        cin >> type;

        if (type == 1) {
            int i;
            ll v;
            cin >> i >> v;

            st.update(i, v);
        } else {
            int l, r;
            cin >> l >> r;

            auto ans = st.query(l, r);
            cout << ans.first << ' ' << ans.second << '\n'; 
       }
    }

    return 0;
}
