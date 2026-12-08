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
    int x, k;
    cin >> x >> k;

    int pairs = k / 2;

    int mini = 3 * pairs + (k % 2);
    int maxi = 5 * pairs + 3 * (k % 2);

    cout << ((mini <= x && x <= maxi) ? "YES" : "NO") << '\n';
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