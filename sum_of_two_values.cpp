#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int x; cin >> x;
    vector<pair<int,int>> v(n);
    for(int i = 0; i < n; ++i) {
        cin >> v[i].first;
        v[i].second = i;
    }        
    sort(v.begin(), v.end());

    int i = 0; int j = n-1;

    while(i < j) {
        if(v[i].first + v[j].first == x) {
            cout << v[i].second+1 << " " << v[j].second+1 << endl;
            return 0;
        }else if(v[i].first + v[j].first > x) {
            j--;
        }else {
            i++;
        }
    }
    cout << "IMPOSSIBLE" << endl;
    return 0;
}