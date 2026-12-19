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

    vector<int> Y, X;

    while (n--){
        int x, y;
        cin >> x >> y;

        X.push_back(x);
        Y.push_back(y);
    }

    sort(all(X));
    sort(all(Y));

    int lo = (X.size() - 1) / 2;
    int hi = X.size() / 2;

    ll countX = X[hi] - X[lo] + 1;
    ll countY = Y[hi] - Y[lo] + 1;
    cout << countX * countY << '\n';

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