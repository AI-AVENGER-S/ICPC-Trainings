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
#include <ranges>

#define all(x) x.begin(), x.end()

using namespace std;
const int MOD = 1'000'000'000 + 7;
using ll = long long;


vector<ll> fact, inv_fact;

ll power(ll a, ll b, ll m) {
    ll res = 1;
    a %= m;

    while (b > 0) {
        if (b & 1) res = res * a % m;
        a = a * a % m;
        b >>= 1;
    }

    return res;
}

void precompute(int max_n) {
    fact.resize(max_n + 1, 1);
    inv_fact.resize(max_n + 1, 1);

    fact[0] = 1;
    for (int i = 1; i <= max_n; ++i) {
        fact[i] = fact[i - 1] * i % MOD;
    }

    inv_fact[max_n] = power(fact[max_n], MOD - 2, MOD);
    for (int i = max_n; i > 0; --i) {
        inv_fact[i - 1] = inv_fact[i] * i % MOD;
    }
}

ll C(int n, int k) {
    if (k < 0 || k > n) return 0;
    return ((fact[n] * inv_fact[k]) % MOD) * inv_fact[n - k] % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    vector<pair<int, int>> queries(t, {0, -1});
    int max_n = 0;

    for (auto& [n, k] : queries) {
        ll x, y;
        cin >> x >> y;

        ll p = 2 * x - y;
        ll q = 2 * y - x;
        if (p < 0 || q < 0 || p % 3 != 0 || q % 3 != 0) continue;

        k = p / 3;
        n = k + q / 3;
        max_n = max(max_n, n);
    }

    precompute(max_n);

    for (auto [n, k] : queries) {
        cout << C(n, k) << '\n';
    }
}