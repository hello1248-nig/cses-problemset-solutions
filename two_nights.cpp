#include <iostream>

using namespace std;

using ll = long long;

int main() {
    int n; cin >> n;
    cout << 0 << '\n';
    for(ll k = 2; k <= n; ++k) {
        ll ans = (k*k*(k*k-1))/2 - 4*(k-2)*(k-1);
        cout << ans << '\n';
    }
}