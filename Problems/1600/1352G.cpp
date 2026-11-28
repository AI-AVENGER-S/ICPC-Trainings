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

#define all(x) x.begin(), x.end()

using namespace std;

using ll = long long;

const int MOD = 1;


void solve(){
    int n;
    cin >> n;
    
    if (n < 4) {
        cout << -1 << '\n';
        return;
    }

    if (n == 4) {
        cout << "3 1 4 2\n";
        return;
    }
    
    for (int i = 1; i <= n; i += 2) {
        cout << i << ' ';
    }
    
    if (n & 1) {
        cout << n - 3 << ' ' << n - 1 << ' ';
        for (int i = n - 5; i >= 2; i -= 2) {
            cout << i << ' ';
        }
    } 
    else {
        cout << n - 4 << ' ' << n << ' ' << n - 2 << ' ';
        for (int i = n - 6; i >= 2; i -= 2) {
            cout << i << ' ';
            
        }
    }
    cout << '\n';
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