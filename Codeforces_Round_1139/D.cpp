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

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);

    array<int, 127> freq;
    int total = 0;

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        ++freq[a[i]];
        total |= a[i];
    }

    int answer = 0;
    for (int bit = 0; bit < 7; ++bit) {

        int to_left_arr = 0;
        int or_to_left = 0;

        int biggest_bit = 1 << bit;


        for (int value = 0; value < 127; ++value) {
            if (freq[value] > 0 && (value & biggest_bit)) {
                to_left_arr += freq[value];
                or_to_left |= value;
            }
        }

        if (to_left_arr == 0 || to_left_arr == n) continue;

        int need = (total & ~or_to_left) >> (bit + 1);
        int states = 1 << (7 - bit - 1);

        vector<int> dp(states, n);
        dp[0] = 0;

        for (int value = 0; value < 127; ++value) {
            if (freq[value] == 0 || (value & biggest_bit)) continue;

            int cover = (value >> (bit + 1)) & need;
            if (cover == 0) continue;

            for (int mask = states - 1; mask > -1; --mask) {
                int next_dp = mask | cover;
                dp[next_dp] = min(dp[next_dp], dp[mask] + 1);
            }
        }

        int eventually_to_left = to_left_arr + dp[need];
        if (eventually_to_left < n) {
            answer = max(answer, n - eventually_to_left);
        }
    }

    cout << answer << '\n';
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