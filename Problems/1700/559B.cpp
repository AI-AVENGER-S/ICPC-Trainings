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


string canonical(const string& s, int start, int length) {
    if (length % 2 == 1) {
        return s.substr(start, length);
    }

    int half = length / 2;
    string left = canonical(s, start, half);
    string right = canonical(s, start + half, half);

    if (right < left) {
        swap(left, right);
    }

    return left + right;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    string a, b;
    cin >> a >> b;

    int n = static_cast<int>(a.size());
    cout << (canonical(a, 0, n) == canonical(b, 0, n) ? "YES" : "NO") << '\n';
}