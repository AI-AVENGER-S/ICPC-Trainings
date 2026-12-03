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

vector<int> compute_sp(const string& s) {
    int n = s.length();
    vector<int> sp(n, 0);
    
    for (int i = 1; i < n; ++i) {
        int j = sp[i - 1];
        

        while (j > 0 && s[i] != s[j]) {
            j = sp[j - 1];
        }
        
        if (s[i] == s[j]) {
            ++j;
        }
        
        sp[i] = j;
    }
    
    return sp;
}


void solve(){
    string s;
    cin >> s;

    int l = 0, r = s.size() - 1;
    while (l < r) {
        if (s[l] == s[r]){
            ++l;
            --r;
        }
        else break;
    }

    string M = s.substr(l, r - l + 1);

    if (M.size() <= 1) {
        cout << s.substr(0, l) + M + s.substr(r + 1, s.size() - r - 1) << '\n';
        return;
    }

    string reversed_M = M;
    reverse(all(reversed_M));

    string to_compute_prefix = M + '#' + reversed_M;
    string to_compute_suffix = reversed_M + '#' + M;

    vector<int> sp_prefix = compute_sp(to_compute_prefix);
    vector<int> sp_suffix = compute_sp(to_compute_suffix);


    int best_M_pref = sp_prefix[sp_prefix.size() - 1];
    int best_M_suff = sp_suffix[sp_suffix.size() - 1];

    if (best_M_pref >= best_M_suff) l += best_M_pref;
    else r -= best_M_suff;

    cout << s.substr(0, l) + s.substr(r + 1, s.size() - r - 1) << '\n';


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