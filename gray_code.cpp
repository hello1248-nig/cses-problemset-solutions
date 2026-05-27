#include <iostream>
#include <vector>
#include <algorithm> 
#include <bitset>
using namespace std; 

vector<int> sol(int n) {
    if(n == 1) return {0,1};
    vector<int> a = sol(n-1);
    vector<int> b = a;
    reverse(b.begin(), b.end());
    for(int i = 0; i < b.size(); ++i) b[i] |= (1 << (n-1));
    for(int i = 0; i < b.size(); ++i) {
        a.push_back(b[i]);
    }
    return a;
}

int main() {
    int n; cin >> n;
    // vector<int> ans = sol(n);
    for(int i = 0; i < (1<<n); ++i) {
        bitset<16> bs((i ^ (i >> 1))); 
        for(int i = 0; i < n; ++i) cout << bs[i]; 
        cout << endl;
    }
}