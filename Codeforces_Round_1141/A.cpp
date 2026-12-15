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
    int n, x;
    cin >> n >> x;

    // vector<int> chisla;

    ll sum = 0;
    ll sum_place_to_st = x;
    
    int maxi = 0;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;

        maxi = max(maxi, a);
        sum += maxi;

        sum_place_to_st += max(x, maxi);
        ll back_sum = sum + max(x, maxi);

        cout << max(sum_place_to_st, back_sum) << ' ';
    }
    cout << '\n';
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) solve();
    return 0;
}