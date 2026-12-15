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


void checker(int x, int y, int& ans) {
    for (int d = 1; d * d <= x; ++d) {
        if (x % d == 0){
            if (y % d != 0) {
                ans = min(ans, d);
            }

            int other = x / d;
            if (y % other != 0) {
                ans = min(ans, other);
            }
        }
    }
}

void solve() {
    int a, b;
    cin >> a >> b;

    if (a == b) {
        cout << -1 << '\n';
        return;
    }

    int ans = pow(10,9) + 7;

    checker(a, b, ans);
    checker(b, a, ans);

    cout << ans << '\n';
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) solve();
    return 0;
}