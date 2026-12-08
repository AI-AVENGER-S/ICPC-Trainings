#include <iostream>
#include <unordered_set>
using namespace std;

void solve() {
    int n1, m1, n2, m2;
    cin >> n1 >> m1 >> n2 >> m2;
    unordered_set<int> numbers{n1, m1};

    cout << ((numbers.count(n2) || numbers.count(m2)) ? "YES" : "NO") << '\n';
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}