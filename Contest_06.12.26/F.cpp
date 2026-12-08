#include <iostream>
#include <iomanip>
using namespace std;

void solve() {
    double N;
    cin >> N;
    double ans{0};

    for (int k = 1; k <= N; ++k) {
        double cur = N / k;
        ans += N / k;
    }

    cout << fixed << setprecision(9) << ans << '\n';
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
}