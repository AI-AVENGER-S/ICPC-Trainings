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
    int n, m, k;
    cin >> n >> m >> k;

    string s;
    cin >> s;
    
    vector<vector<int>> cost(m, vector<int>(m));

    for (int i = 0; i < m; ++i){
        for (int j = 0; j < m; ++j){
            cin >> cost[i][j];
        }
    }


    int best_ans = 1;
    for (int i_m = 0; i_m < m; ++i_m){

        int l = 0;
        int ans = 0;
        ll cur_sum = 0;
        for (int r = 0; r < n; ++r){
            while (cur_sum + cost[s[r] - 'a'][i_m] > k && l < r) {
                cur_sum -= cost[s[l] - 'a'][i_m];
                ++l;
            }
            
            cur_sum += cost[s[r] - 'a'][i_m];
            ans = max(ans, r - l + 1);
        }

        best_ans = max(ans, best_ans);
    }


    cout << best_ans << '\n';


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