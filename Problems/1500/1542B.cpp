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


void solve() {
    ll n, a, b;
    cin >> n >> a >> b;

    if (a == 1) {
        cout << ((n - 1) % b == 0 ? "Yes" : "No") << '\n';
        return;
    }

    ll pw = 1;
    for (ll m = 0; pw <= n; ++m) {
        if ((n - pw) % b == 0) {
            cout << "Yes" << '\n';
            return;
        }
        if (pw > n / a) break;
        pw *= a;
    }

    cout << "No" << '\n';
    return;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--){
        solve();
    }
    
    return 0;
}