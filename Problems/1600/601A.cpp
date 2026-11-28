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

const int INF = 1e9;

int bfs(const vector<vector<int>>& g, int n) {
    vector<int> dist(n, INF);
    queue<int> q;

    dist[0] = 0;
    q.push(0);

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        for (int to = 0; to < n; to++) {
            if (g[v][to] && dist[to] == INF) {
                dist[to] = dist[v] + 1;
                q.push(to);
            }
        }
    }

    return dist[n - 1];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> rail(n, vector<int>(n, 0));

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        --u;
        --v;

        rail[u][v] = 1;
        rail[v][u] = 1;
    }

    vector<vector<int>> road(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j && !rail[i][j]) {
                road[i][j] = 1;
            }
        }
    }

    int d1 = bfs(rail, n);
    int d2 = bfs(road, n);

    if (d1 == INF || d2 == INF) {
        cout << -1 << '\n';
    } else {
        cout << max(d1, d2) << '\n';
    }

    return 0;
}