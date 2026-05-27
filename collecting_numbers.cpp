#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> pos(n+1);
    for(int i = 0; i < n; ++i) {
        int a; cin >> a;
        pos[a] = i;
    }
    int cnt = 1;
    for(int i = 2; i < n+1; ++i) {
        if(pos[i] < pos[i-1]) cnt++;
    }
    cout << cnt << endl;
    return 0;
}