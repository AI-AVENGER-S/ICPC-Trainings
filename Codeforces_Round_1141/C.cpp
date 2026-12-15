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

    int r = n % 4;
    if (r == 3) {
        cout << 0 << '\n';
    } else if (n == 1 || r == 0) {
        cout << 1 << '\n';
    } else {
        cout << 2 << '\n';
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