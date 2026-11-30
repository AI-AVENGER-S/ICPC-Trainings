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

    int n;
    cin >> n;

    vector<vector<pair<int, int>>> graph(n + 1);

    for (int i = 0; i < n - 1; ++i){
        int s, t;
        cin >> s >> t;

        graph[s].push_back({t, 0});
        graph[t].push_back({s, 1});
    }

    vector<int> dp(n + 1);
    vector<int> parent(n + 1);
    vector<int> cost(n + 1);
    vector<int> order;

    stack<int> st({1});
    int dp1 = 0;
    parent[1] = 0;
    order.push_back(1);

    while (!st.empty()){
        int u = st.top();
        st.pop();
        
        for (auto [v, is_direct]: graph[u]){
            if (parent[u] != v){
                order.push_back(v);

                int w = is_direct;

                parent[v] = u;
                cost[v] = w;

                st.push(v);
                dp1 += w;
            }
        }
    }

    dp[1] = dp1;
    
    for (int i = 1; i < order.size(); ++i){
        int v = order[i];
        int u = parent[v];
        
        dp[v] = dp[u] + 1 - 2 * cost[v];
    }

    int mini = (int)1e8;
    for (int i = 1; i < n + 1; ++i){
        mini = min(mini, dp[i]);
    }

    cout << mini << '\n';
    for (int i = 1; i < n + 1; ++i){
        if (dp[i] == mini) cout << i << ' ';
    }
    cout << '\n';
    
    return 0;
}