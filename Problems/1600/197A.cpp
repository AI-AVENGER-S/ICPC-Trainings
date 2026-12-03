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

    int a, b, r;
    cin >> a >> b >> r;
    
    if (2 * r > min(a, b)) {
        cout << "Second" << '\n';
        return 0;
    }
    
    cout << "First" << '\n';
    
    return 0;
}