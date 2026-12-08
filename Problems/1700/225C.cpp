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


int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m, x, y;
    cin >> n >> m >> x >> y;

    vector<array<int, 2>> cost(m + 1, {0, 0});

    for (int row = 0; row < n; ++row) {
        string s;
        cin >> s;
        for (int j = 1; j <= m; ++j) {
            cost[j][0] += (s[j - 1] == '#');
            cost[j][1] += (s[j - 1] == '.');
        }
    }

    const int INF = 1'000'000'000;
    vector<vector<vector<int>>> dp(
        m + 1, vector<vector<int>>(2, vector<int>(y + 1, INF))
    );

    dp[1][0][1] = cost[1][0];
    dp[1][1][1] = cost[1][1];

    for (int i = 1; i < m; ++i) {
        for (int c = 0; c < 2; ++c) {
            for (int k = 1; k <= y; ++k) {
                int cur = dp[i][c][k];
                if (cur == INF) continue;

                if (k < y) {
                    int& next = dp[i + 1][c][k + 1];
                    next = min(next, cur + cost[i + 1][c]);
                }

                if (k >= x) {
                    int other = 1 - c;
                    int& next = dp[i + 1][other][1];
                    next = min(next, cur + cost[i + 1][other]);
                }
            }
        }
    }

    int ans = INF;
    for (int c = 0; c < 2; ++c) {
        for (int k = x; k <= y; ++k) {
            ans = min(ans, dp[m][c][k]);
        }
    }

    cout << ans << '\n';
}