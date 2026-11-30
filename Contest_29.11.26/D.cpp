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

const int MOD = 1;
const ll INF = -1000000000000000000LL;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    string s;
    cin >> s;


    vector<int> balance(n + 1, 0);
    vector<ll> pref_sum(n + 1, 0);
    
    vector<int> a(n + 1);
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
        balance[i] = balance[i - 1] + (s[i - 1] == 'R' ? 1 : -1);
        pref_sum[i] = pref_sum[i - 1] + a[i];
    } 
    
    
    unordered_map<int, ll> best;
    best.reserve(2 * n);
    for (int i = -n; i <= n; ++i){
        best[i] = INF;
    }
    best[0] = 0;
    
    
    vector<ll> dp(n + 1, 0);
    for (int i = 1; i <= n; ++i){
        if (best[balance[i]] != INF){
            dp[i] = max(dp[i - 1], pref_sum[i] + best[balance[i]]);
        } 
        else {
            dp[i] = dp[i - 1];
        }
        
        best[balance[i]] = max(best[balance[i]], dp[i] - pref_sum[i]);
    }

    cout << dp[n] << '\n';
    
    return 0;
}