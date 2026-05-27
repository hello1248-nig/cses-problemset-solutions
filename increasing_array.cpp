#include <iostream>
#include <vector>

using namespace std;

using ll = long long;

int main() {
    int n; cin >> n;
    vector<int> v(n); 
    for(int i = 0; i < n; ++i) cin >> v[i];
    ll cnt = 0;
    for(int i = 1; i < n; ++i) {
        cnt += max(v[i-1] - v[i], 0);
        if(v[i-1] > v[i]) v[i] = v[i-1];
    }
    cout << cnt << '\n';
}