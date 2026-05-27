#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> all;
    vector<pair<int,int>> vpp;
    for(int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        all.push_back(a);
        all.push_back(b);
        vpp.emplace_back(a,b);
    }
    sort(all.begin(), all.end());
    auto getId = [&] (int x) {
        return lower_bound(all.begin(), all.end(), x) - all.begin();
    };
    vector<bool> start(2*n);
    vector<bool> end(2*n);
    for(int i = 0; i < n; ++i) {
        start[getId(vpp[i].first)] = 1;
        end[getId(vpp[i].second)] = 1;
    }
    int cnt = 0;
    int best = 0;
    for(int i = 0; i < 2*n; ++i) {
        if(start[i]) {
            cnt++;
        }
        best = max(best, cnt);
        if(end[i]) {
            cnt--;
        }
    }
    cout << best << endl;
    return 0;
}