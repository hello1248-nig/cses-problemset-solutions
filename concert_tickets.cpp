#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int m; cin >> m;
    multiset<int> s;
    for(int i = 0; i < n; ++i) {
        int a; cin >> a;
        s.insert(a);
    }
    for(int i = 0; i < m; ++i) {
        int a; cin >> a;
        auto it = s.lower_bound(a); 
        if(it == s.begin()) {
            if(*it == a) {
                cout << a << endl;
                s.erase(it);
            }else{
                cout << -1 << endl;
            }
        }else {
            if(*it == a) {
                cout << *it << endl;
                s.erase(it);
            }else {
                cout << *prev(it) << endl;
                s.erase(prev(it));
            }
        }
    }
    return 0;
}