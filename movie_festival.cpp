#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<pair<int,int>> vpp;
    for(int i = 0; i < n; ++i) {
        int a; cin >> a;
        int b; cin >> b;
        vpp.emplace_back(a,b);
    }
    sort(vpp.begin(), vpp.end(), [&] (pair<int,int> a, pair<int,int> b) {
        if(a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    });
    // for(int i = 0; i < n; ++i) cout << vpp[i].first << " " << vpp[i].second << endl;
    int cnt = 1;
    int prev_end = vpp[0].second;
    for(int i = 1; i < n; ++i) {
        if(vpp[i].first >= prev_end) {
            cnt++;
            prev_end = vpp[i].second;
        }
    }
    cout << cnt << endl;
    return 0;
}