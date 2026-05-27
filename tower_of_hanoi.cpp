#include <iostream>
#include <vector>

using namespace std;

vector<pair<int,int>> vpp;
int cnt = 0;
void solve(int s, int h, int t, int n) {
    if(n == 1) {
        cnt++;
        vpp.push_back({s,t});
        return;
    }
    solve(s, t, h, n-1);
    solve(s, h, t, 1);
    solve(h, s, t, n-1);
}

int main() {
    int n; cin >> n;
    solve(1,2,3,n);
    cout << cnt << endl;
    for(int i = 0; i < cnt; ++i) cout << vpp[i].first << " " << vpp[i].second << endl;
}