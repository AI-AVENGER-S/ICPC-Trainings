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

const int MOD = 1;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    map<pair<int, int>, pair< pair<int, int>, pair<int, int> >> components {
        {{1, 3}, {{1, 2}, {2, 3}}},
        {{4, 6}, {{4, 5}, {5, 6}}},
        {{7, 9}, {{7, 8}, {8, 9}}},
        {{1, 7}, {{1, 4}, {4, 7}}},
        {{2, 8}, {{2, 5}, {5, 8}}},
        {{3, 9}, {{3, 6}, {6, 9}}},
        {{1, 9}, {{1, 5}, {5, 9}}},
        {{3, 7}, {{3, 5}, {5, 7}}},
    };

    string s1;
    string s2;
    cin >> s1 >> s2;

    if (s1.size() == 1 && s1.size() == 1){
        cout << ((s1 == s2) ? "YES" : "NO" )<< '\n';
        return 0;
    }
    
    set<pair<int, int>> set_of_s1;
    for (int i = 0; i < s1.size() - 1; ++i){
        int el_1 = s1[i] - '0';
        int el_2 = s1[i + 1] - '0';

        if (el_1 > el_2) swap(el_1, el_2);
        
        if (components.count({el_1, el_2})){
            set_of_s1.insert(components[{el_1, el_2}].first);
            set_of_s1.insert(components[{el_1, el_2}].second);
        }
        else set_of_s1.emplace(el_1, el_2);
    }


    set<pair<int, int>> set_of_s2;
    for (int i = 0; i < s2.size() - 1; ++i){
        int el_1 = s2[i] - '0';
        int el_2 = s2[i + 1] - '0';

        if (el_1 > el_2) swap(el_1, el_2);
        
        if (components.count({el_1, el_2})){
            set_of_s2.insert(components[{el_1, el_2}].first);
            set_of_s2.insert(components[{el_1, el_2}].second);
        }
        else set_of_s2.emplace(el_1, el_2);
    }

    if (set_of_s1.size() != set_of_s2.size()) {
        cout << "NO" << '\n';
        return 0;
    }

    for (auto &&[x, y]: views::zip(set_of_s1, set_of_s2)){
        if (x != y){
            cout << "NO" << '\n';
            return 0;
        }
    }
    
    cout << "YES" << '\n';    
    return 0;
}