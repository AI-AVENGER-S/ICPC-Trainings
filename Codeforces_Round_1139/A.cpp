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

    string s;
    cin >> s;
    
    int ans = 1;
    for (int i = 1; i < n; ++i){
        if (s[0] == s[i]) ++ans;
        else break;
    }

    cout << ans << '\n';

    return;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--){
        solve();
    }
    return 0;
}