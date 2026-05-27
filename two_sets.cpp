#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ll n; cin >> n;
    ll tar = (n*(n+1))/2;
    if(tar&1) cout << "NO" << endl;
    else {
        cout << "YES" << endl;
        vector<bool> check(n+1, 0);
        ll curr_sum = 0;
        for(int i = n; i >= 1; --i) {
            if((tar/2) - curr_sum < i) check[(tar/2) - curr_sum] = 1;
            else {
                check[i] = 1;
                curr_sum += i;
            }
        }
        unordered_set<ll> a,b;
        for(int i = 1; i <= n; ++i) {
            if(check[i]) a.insert(i);
            else b.insert(i);
        }
        cout << a.size() << endl;
        for(int i : a) cout << i << " ";
        cout << endl;
        cout << b.size() << endl;
        for(int i : b) cout << i << " "; 
        cout << endl;
    }
}

/*
1 2 3 4 5 6 7
tar_sum = 14

*/