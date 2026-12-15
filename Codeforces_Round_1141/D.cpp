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

using ll = long long;


void solve(){
    ll n, m;
    cin >> n >> m;

    ll summ = 0;
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        summ += x;
    }

    ll MAXI = n * (m - 1);
    cout << MAXI - (MAXI - summ) % (gcd(n - 1, m)) << '\n';

    return;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) solve();
    
    return 0;
}