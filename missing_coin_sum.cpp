#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> v(n); for(int i = 0; i < n; ++i) cin >> v[i];

    sort(v.begin(), v.end());

    if(v[0] != 1) {
        cout << 1 << endl;
        return 0;
    }
    long long prev = 1;
    for(int i = 1; i < n; ++i) {
        if(v[i] <= prev+1) {
            prev += v[i];
        }else {
            cout << prev + 1 << endl;
            return 0;
        }
    }
    cout << prev+1 << endl;
    return 0;
}