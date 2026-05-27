#include <iostream>
#include <string> 

using namespace std;

int MOD = 1e9+7;

int mod_exp(int n) {
    if(n == 0) return 1;    
    long long res = mod_exp(n/2);
    int ans = (res*res)%MOD;
    if(n&1) ans = (ans*2)%MOD;
    return ans;
}

int main() {
    int n; cin >> n;
    cout << mod_exp(n) << endl;
}