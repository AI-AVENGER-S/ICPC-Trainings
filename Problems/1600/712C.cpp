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

    int x, y;
    cin >> x >> y;

    int a = y, b = y, c = y;
    int steps = 0;

    while (a < x) {
        int next = min(x, b + c - 1);
        a = b;
        b = c;
        c = next;
        ++steps;
    }

    cout << steps << '\n';


    return 0;
}