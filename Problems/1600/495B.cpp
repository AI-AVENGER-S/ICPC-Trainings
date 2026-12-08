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


vector<int> delitels(int n){
    vector<int> res;
    
    for (int i = 1; i * i <= n; ++i){
        if (n % i == 0){
            res.push_back(i);
            if (i * i != n) res.push_back(n / i);
        }
    }
    return res;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int a, b;
    cin >> a >> b;

    if (a == b) {
        cout << "infinity" << '\n';
        return 0;
    }

    if (a < b) {
        cout << 0 << '\n';
        return 0;
    }
    
    vector<int> d = delitels(a - b);
    sort(all(d));

    cout << d.end() - upper_bound(all(d), b) << '\n';
    return 0;
}