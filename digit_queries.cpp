#include <iostream>

using namespace std;

using ll = long long;

int main() {
    int q; cin >> q;
    while(q--) {
        ll k; cin >> k;
        if(k <= 9) {
            cout << k << endl;
            continue;
        }
        ll len = 9;
        ll cnt = 90; 
        for(int i = 2; i < 18; ++i) {
            if(len + i*cnt <= k) {
                len += i*cnt;
                cnt *= 10;
            }else {
                ll t = cnt/9 + (k - len)/i - 1;
                string s = to_string(t);
                if((k-len)%i == 0) {
                    cout << s.back() << endl;
                }else {
                    s = to_string(t+1);
                    cout << s[(k-len)%i - 1] << endl;
                }
                break;
            }
        }
    }
}