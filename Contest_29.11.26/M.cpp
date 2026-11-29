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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    
    string s;
    cin >> s;


    int l = 1, r = n;
    for (int i = 0; i < m; ++i){
        if (s[i] == 'L'){
            l = max(1, l - 1);
            r = max(1, r - 1);
        }
        else {
            r = min(n, r + 1);
            l = min(n, l + 1);
        }
    }
    
    cout << r - l + 1 << '\n';
    return 0;
}