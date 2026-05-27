#include <iostream>
#include <vector>

using namespace std;

using ll = long long;
int N = 7;
bool visited[7][7];
vector<pair<int,int>> dir = {{1,0},{-1,0},{0,1},{0,-1}};
ll cnt = 0;
string s;

void dfs(int x, int y, int k) {
    visited[x][y] = 1;
    if(x == N-1 && y == 0) {
        if(k == 48) cnt++;
        visited[x][y] = 0;
        return;
    }
    // optimization 1
    if(x == 0 && (y != 0 && y != N-1) && visited[x+1][y] && !visited[x][y-1] && !visited[x][y+1]) {
        visited[x][y] = 0;
        return;
    }
    if(x == N-1 && (y != 0 && y != N-1) && visited[x-1][y] && !visited[x][y-1] && !visited[x][y+1]) {
        visited[x][y] = 0;
        return;
    }
    if(y == 0 && (x != 0 && x != N-1) && visited[x][y+1] && !visited[x-1][y] && !visited[x+1][y]) {
        visited[x][y] = 0;
        return;
    }
    if(y == N-1 && (x != 0 && x != N-1) && visited[x][y-1] && !visited[x-1][y] && !visited[x+1][y]) {
        visited[x][y] = 0;
        return;
    }
    // optimization 2
    int xp = x+1, xpp = x-1;
    int yp = y+1, ypp = y-1;
    if(ypp >= 0 && yp < N && xpp >= 0 && xp < N && visited[x][ypp] && visited[x][yp] && !visited[xpp][y] && !visited[xp][y]) {
        visited[x][y] = 0;
        return;
    }
    if(ypp >= 0 && yp < N && xpp >= 0 && xp < N && !visited[x][ypp] && !visited[x][yp] && visited[xpp][y] && visited[xp][y]) {
        visited[x][y] = 0;
        return;
    }
    // optimization 3
    if(xpp >= 0 && ypp >= 0 && visited[xpp][ypp] && !visited[xpp][y] && !visited[x][ypp]) {
        visited[x][y] = 0;
        return;
    }
    if(xp < N && yp < N && visited[xp][yp] && !visited[x][yp] && !visited[xp][y]) {
        visited[x][y] = 0;
        return;
    }
    if(xp < N && ypp >= 0 && visited[xp][ypp] && !visited[xp][y] && !visited[x][ypp]) {
        visited[x][y] = 0;
        return;
    }
    if(xpp >= 0 && yp < N && visited[xpp][yp] && !visited[xpp][y] && !visited[x][yp]) {
        visited[x][y] = 0;
        return;
    }
    if(s[k] == '?') {
        for(pair<int,int> p : dir) {
            int x_n = x + p.first;
            int y_n = y + p.second;
            if(x_n >= 0 && y_n >= 0 && x_n < N && y_n < N && !visited[x_n][y_n]) {
                dfs(x_n, y_n, k+1);
            }
        }
    }else {
        int x_n = x;
        int y_n = y;
        if(s[k] == 'R') {
            y_n++;
            if(x_n >= 0 && y_n >= 0 && x_n < N && y_n < N && !visited[x_n][y_n]) {
                dfs(x_n, y_n, k+1);
            }
        }
        if(s[k] == 'L') {
            y_n--;
            if(x_n >= 0 && y_n >= 0 && x_n < N && y_n < N && !visited[x_n][y_n]) {
                dfs(x_n, y_n, k+1);
            }
        }
        if(s[k] == 'D') {
            x_n++;
            if(x_n >= 0 && y_n >= 0 && x_n < N && y_n < N && !visited[x_n][y_n]) {
                dfs(x_n, y_n, k+1);
            }
        }
        if(s[k] == 'U') {
            x_n--;
            if(x_n >= 0 && y_n >= 0 && x_n < N && y_n < N && !visited[x_n][y_n]) {
                dfs(x_n, y_n, k+1);
            }
        }
    }
    visited[x][y] = 0;
}

int main() {
    cin >> s;
    dfs(0,0,0); 
    cout << cnt << endl;
    return 0;
}