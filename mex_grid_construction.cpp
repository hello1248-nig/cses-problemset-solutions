#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n; cin >> n;
    vector<vector<int>> grid(n, vector<int> (n));
    // T > O(N^3)
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < n; ++j) {
            vector<bool> check(300);
            for(int row = 0; row < i; ++row) check[grid[row][j]] = true;
            for(int col = 0; col < j; ++col) check[grid[i][col]] = true;
            int x = 0;
            while(check[x]) {
                x++;
            }
            grid[i][j] = x;
            cout << x << " ";
        }
        cout << endl;
    }
}