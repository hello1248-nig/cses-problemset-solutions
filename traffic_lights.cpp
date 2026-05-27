#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);

void solve() {
    int x; cin >> x;
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; ++i) cin >> v[i];
    set<pair<int,int>> s = {{0,x}};
    multiset<int> mx = {x};
    for(int i = 0; i < n; ++i) {
        auto it = s.upper_bound({v[i], 0}); // great move
        pair<int,int> p = *prev(it);
        s.erase(prev(it));
        s.insert({p.first, v[i]});
        s.insert({v[i],p.second});
        mx.erase(mx.find(p.second - p.first));
        mx.insert(v[i] - p.first);
        mx.insert(p.second - v[i]);
        cout << *prev(mx.end()) << ' ';
    }
    cout << endl;
}

int main() {
    fastio();

    int t = 1;
    // cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}