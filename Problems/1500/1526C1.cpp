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

    vector<int> a(n);

    priority_queue<int, vector<int>, greater<int>> heap;

    ll sum = 0;
    int cnt = 0;

    for (int i = 0; i < n; ++i) {
        ll a;
        cin >> a;

        sum += a;
        ++cnt;

        if (a < 0) {
            heap.push(a);
        }

        if (sum < 0) {
            sum -= heap.top();
            heap.pop();
            --cnt;
        }
    }

    cout << cnt << '\n';

    return 0;
}

