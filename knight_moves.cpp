#include <bits/stdc++.h>

using namespace std;

const int inf = 1e9 + 5;

vector<pair<int,int>> dirs = {{2,1}, {-2,-1,}, {-2,1}, {2,-1}, {1,2}, {1,-2}, {-1,2}, {-1,-2}};

int main() {
    int n; cin >> n;
    vector<vector<int>> dp(n, vector<int> (n, inf));
    vector<pair<int,int>> q;
    q.push_back({0,0});
    dp[0][0] = 0;
    for(int i = 0; i < (int) q.size(); ++i) {
        for(pair<int,int> p: dirs) {
            int x = q[i].first + p.first;
            int y = q[i].second + p.second;
            if(x >= 0 && y >= 0 && x < n && y < n && dp[x][y] == inf) {
                dp[x][y] = 1 + dp[q[i].first][q[i].second];
                q.push_back({x,y});
            }
        }
    }
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < n; ++j) cout << dp[i][j] << " "; 
        cout << endl;
    }   
}