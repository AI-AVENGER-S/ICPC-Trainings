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
    int n, k;
    cin >> n >> k;

    if (n == 4 && k == 3) {
        cout << -1 << '\n';
        return;
    }

    vector<pair<int, int>> pairs;
    for (int i = 0; i < n/2; ++i){
        pairs.push_back({i, n - i - 1});
    }

    if (k == n - 1) {
        pairs[0] = {n - 1, n - 2};
        pairs[1] = {1, 3};
        pairs[3] = {0, n - 4}; 
    }
    else if (k != 0) {
        int other = n - 1 - k;
        int index = min(k, other);

        pairs[0] = {k, n - 1};
        pairs[index] = {0, other};
    }

    for (auto& [a, b]: pairs){
        cout << a << ' ' << b << '\n';
    }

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