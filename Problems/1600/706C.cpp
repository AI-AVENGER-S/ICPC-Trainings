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

const ll INF = 4e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    vector<ll> c(n);
    for (int i = 0; i < n; i++) {
        cin >> c[i];
    }

    vector<string> s(n), rev(n);

    for (int i = 0; i < n; i++) {
        cin >> s[i];

        rev[i] = s[i];
        reverse(rev[i].begin(), rev[i].end());
    }


    vector<vector<ll>> dp(n, vector<ll>(2, INF));

    dp[0][0] = 0;
    dp[0][1] = c[0];

    for (int i = 1; i < n; i++) {

        if (s[i - 1] <= s[i]) {
            dp[i][0] = min(dp[i][0], dp[i - 1][0]);
        }

        if (rev[i - 1] <= s[i]) {
            dp[i][0] = min(dp[i][0], dp[i - 1][1]);
        }

        if (s[i - 1] <= rev[i]) {
            dp[i][1] = min(dp[i][1], dp[i - 1][0] + c[i]);
        }

        if (rev[i - 1] <= rev[i]) {
            dp[i][1] = min(dp[i][1], dp[i - 1][1] + c[i]);
        }
    }

    ll ans = min(dp[n - 1][0], dp[n - 1][1]);

    cout << (ans == INF ? -1 : ans) << '\n';

    return 0;
}