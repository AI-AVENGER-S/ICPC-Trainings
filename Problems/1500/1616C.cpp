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
    int n;
    cin >> n;

    vector<int> a(n);
    for(auto& el: a) cin >> el;

    int best_ans = n - 1;

    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < i; ++j) {
            int rise = a[i] - a[j];
            int distance = i - j;

            int changes = 0;
            for (int k = 0; k < n; ++k) {
                if ((a[k] - a[j]) * distance != rise * (k - j)) ++changes;
            }

            best_ans = min(best_ans, changes);
        }
    }

    cout << best_ans << '\n';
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