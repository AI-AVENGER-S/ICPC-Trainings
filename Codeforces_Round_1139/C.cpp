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
    

    vector<ll> pref_sums(n + 1, 0);
    for (int i = 1; i < n + 1; ++i) {
        pref_sums[i] = pref_sums[i - 1] + a[i - 1];
    }

    ll arr_sum = pref_sums[n];
    
    ll ans = 0;

    unordered_map<ll, int> counter;
    counter.reserve(n);

    for (int j = 2; j < n; ++j) {
        ++counter[pref_sums[j - 1]];


        if (arr_sum - pref_sums[j] + 1 == 0) {
            if (pref_sums[j] == 0) {
                ans += j - 1;
            }
        } 
        else if (pref_sums[j] % (arr_sum - pref_sums[j] + 1) == 0) {
            ll need = pref_sums[j] / (arr_sum - pref_sums[j] + 1);

            if (counter.count(need)) {
                ans += counter[need];
            }
        }
    }

    cout << ans << '\n';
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