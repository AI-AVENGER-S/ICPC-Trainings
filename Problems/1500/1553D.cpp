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

    int n;
    cin >> n;

    for (int i = 0; i < n; ++i){
        string s, t;
        cin >> s >> t;

        if (s.size() < t.size()) {
            cout << "NO" << '\n';
            continue;
        }

        int j = s.size() - 1;
        int k = t.size() - 1;
        while (j >= 0 && k >= 0) {
            if (s[j] == t[k]) {
                --j;
                --k;
            } else {
                j -= 2;
            }
        }

        cout << (k < 0 ? "YES" : "NO") << '\n';
    }
    return 0;
}