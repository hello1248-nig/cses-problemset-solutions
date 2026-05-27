#include <iostream>

using namespace std;

using ll = long long;

int main() {
    int n; cin >> n;
    // whats the power of 5
    int cnt = 0;
    ll r = 1;
    while(n/(r*5)) {
        cnt += n/(r*5);
        r *= 5;
    }
    cout << cnt << endl;
}

// 30
