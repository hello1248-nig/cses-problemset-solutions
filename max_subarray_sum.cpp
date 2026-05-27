#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<ll> v(n);
    for(int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    ll sum = 0;
    ll best = -1e9-5;
    for(int i = 0; i < n; ++i) {
        sum = max(v[i], sum+v[i]);
        best = max(best, sum);
    }
    cout << best << endl;
    return 0;
}