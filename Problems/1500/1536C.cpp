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

    map<pair<int, int>, int> frequency;
    int k = 0;
    int d = 0;

    
    for (int i = 0; i < n; ++i){
        if (s[i] == 'D') ++d;
        else ++k;

        int g = gcd(d, k);
        pair<int, int> ratio = {d / g, k / g};
        cout << ++frequency[ratio] << ' ';
    }

    cout << '\n';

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