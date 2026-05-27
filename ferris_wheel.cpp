#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, x; cin >> n >> x;
    vector<int> v(n);
    for(int i = 0; i < n; ++i) cin >> v[i];
    sort(v.begin(), v.end());
    int i = 0;
    int j = n-1;
    int cnt = 0;
    while(i <= j) {
        if(i == j) {
            cnt++;
            break;
        }else {
            if(v[i]+v[j] <= x) {
                i++; j--;
                cnt++;
            }else{
                j--; cnt++;
            }
        }
    }
    cout << cnt << endl;
}