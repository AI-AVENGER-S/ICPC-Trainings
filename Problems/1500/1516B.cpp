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
    int n;
    cin >> n;
    vector<int> a(n);
    
    for (auto& el: a) cin >> el;

    int total_xor = 0;
    for (int i = 0; i < n; ++i){
        total_xor ^= a[i];
    }

    if (total_xor == 0) cout << "YES" << '\n';
    else {

        int i = 0;
        int cur_xor = 0;
        int times = 0;

        for (;i < n; ++i){
            cur_xor ^= a[i];
            if (cur_xor == total_xor) {
                cur_xor = 0;
                ++times;
                if (times == 2) break;
            }
        }

        cout << ((times == 2) && (i < n) ? "YES" : "NO") << '\n';
        // 1 6 2 5 3 4
    }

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