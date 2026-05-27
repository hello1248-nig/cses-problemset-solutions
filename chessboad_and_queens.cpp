#include <iostream>
#include <vector> 
#include <algorithm>

using namespace std; 

vector<string> grid;

bool is_safe(vector<int> q) {
    for(int i = 0; i < 8; ++i) {
        if(grid[i][q[i]] == '*') return false;
        for(int j = 0; j < 8; ++j) {
            if(j == i) continue;
            if(abs(j - i) == abs(q[j] - q[i])) return false;
        }
    }
    return true;
}

int main() {
    // grid 
    vector<int> q = {0,1,2,3,4,5,6,7};
    for(int i = 0; i < 8; ++i) {
        string s; cin >> s;
        grid.push_back(s);
    }
    int cnt = 0;
    do {
        if(is_safe(q)) cnt++;
    }while(next_permutation(q.begin(), q.end()));
    cout << cnt << endl;
}