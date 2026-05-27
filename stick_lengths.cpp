#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> p(n);
    for(int i = 0; i < n; ++i) cin >> p[i];

    sort(p.begin(), p.end());
    int median;
    if(n&1) {
        median = p[n/2];
    }else {
        median = (p[n/2] + p[n/2-1])/2;
    }  
    ll cost = 0;
    for(int i = 0; i < n; ++i) {
        cost += abs(median - p[i]);
    }
    cout << cost << endl;
    return 0;
}

// 1 2 2 3 5