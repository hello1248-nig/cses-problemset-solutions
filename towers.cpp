#include <bits/stdc++.h>
using namespace std;

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x<<" "; _print(x); cerr << endl;
#else
#define debug(x);
#endif

typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);

void solve() {
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; ++i) cin >> v[i];
    multiset<int> s;
    for(int i = 0; i < n; ++i) {
        auto it = s.upper_bound(v[i]);
        if(it == s.end()) {
            s.insert(v[i]);
        }else {
            s.erase(it);
            s.insert(v[i]);
        }
    }    
    cout << s.size() << endl;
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