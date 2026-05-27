#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    int m; cin >> m; 
    vector<string> grid(n);
    for(int i = 0; i < n; ++i) {
        cin >> grid[i];
    }
    for(int i = 0; i <= n+m-2 ; ++i) {
        for(int row = 0; row < n; ++row) {
            int col = i - row;
            if(col >= 0 && col < m) {
                if(i&1) {
                    if(grid[row][col] != 'B') grid[row][col] = 'B';
                    else grid[row][col] = 'D';
                }else {
                    if(grid[row][col] != 'A') grid[row][col] = 'A';
                    else grid[row][col] = 'C';
                }
            }
        }
    }

    for(int i = 0; i < n; ++i) cout << grid[i] << endl;
}