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

bool is_prime(int n){
    for (int i = 2; i * i <= n; ++i){
        if (n % i == 0) return false;
    }

    return true;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    if (is_prime(n)) {
        cout << 1 << '\n';
    } else if (n % 2 == 0) {
        cout << 2 << '\n';
    } else if (is_prime(n - 2)) {
        cout << 2 << '\n';
    } else {
        cout << 3 << '\n';
    }
}