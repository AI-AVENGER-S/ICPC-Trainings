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


vector<vector<int>> ranks;


bool better(int l, int r) {
    int wins = 0;
    for (int j = 0; j < 5; ++j) {
        if (ranks[l][j] < ranks[r][j]) {
            ++wins;
        }
    }
    return wins >= 3;
}

void solve() {
    int n;
    cin >> n;

    ranks.assign(n + 1, vector<int>(5));

    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < 5; ++j) {
            cin >> ranks[i][j];
        }
    }

    int l = 1;
    for (int r = 2; r <= n; ++r){
        if (!better(l , r)) l = r;
    }

    for (int r = 1; r <= n; ++r){
        if (l != r && !better(l , r)) {
            cout << -1 << '\n';
            return;
        }
    }

    cout << l << '\n';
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