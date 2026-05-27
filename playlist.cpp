#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; ++i) {
        cin >> v[i];
    }
    map<int,bool> m;
    int i = 0;
    int cnt = 1;
    m[v[0]] = 1;
    int best = 1;
    for(int k = 1; k < n;) {
        if(!m[v[k]]) {
            cnt++;
            m[v[k]] = 1;
            ++k;
        }else {
            while(v[i] != v[k]) {
                m[v[i]] = 0;
                i++;
            }
            ++i;
            cnt = k - i + 1;
            ++k;
        }
        best = max(best, cnt);
    }
    cout << best << endl;
}

int main() {
    int t = 1;

    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL); 

    while(t--) {
        solve();
    }

    return 0;
}