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


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    string s, t;
    cin >> s >> t;

    vector<vector<int>> positions(26);
    for (int i = 0; i < n; ++i) {
        int idx = s[i] - 'a';
        positions[idx].push_back(i);
    }


    vector<int> right(m);
    right[m - 1] = positions[t[m - 1] - 'a'].back();

    for (int i = m - 2; i >= 0; --i){
        auto idx = t[i] - 'a';
        auto it = lower_bound(all(positions[idx]), right[i + 1]);
        right[i] = *(it - 1);
    }

    vector<int> left(m);
    left[0] = positions[t[0] - 'a'][0];
    for (int i = 1; i < m; ++i){
        auto idx = t[i] - 'a';
        auto it = upper_bound(all(positions[idx]), left[i - 1]);
        left[i] = *it;
    }

    int ans = 1;
    for (int i = 0; i < m - 1; ++i){
        ans = max(ans, right[i + 1] - left[i]);
    }

    cout << ans << '\n';
    return 0;
}