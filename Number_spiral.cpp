#include <iostream>

using namespace std;

using ll = long long;

int main() {
    int t; cin >> t;
    while(t--) {
        ll row, col; cin >> row >> col;
        ll sq = max(row, col)*max(row, col);
        ll level = max(row, col); 
        ll ans;
        if(level&1) {
            if(col >= row) {
                ans = sq - (row - 1);
            }else {
                ans = sq - (level - 1) - (level - col);
            }
            cout << ans << '\n';
        }else {
            if(row >= col) {
                ans = sq - (col - 1);
            }else {
                ans = sq - (level - 1) - (level - row);
            }
            cout << ans << '\n';
        }
    }
}