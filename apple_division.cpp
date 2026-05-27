#include <iostream> 
#include <vector>

using namespace std; 
using ll = long long;
int main() {
    int n; cin >> n;
    ll sum = 0;
    vector<int> v(n); 
    for(int i = 0; i < n; ++i) {
        cin >> v[i];
        sum += v[i];
    } 
    ll best = sum;
    for(int i = 0; i < (1 << n); ++i) {
        ll curr_sum = 0;
        for(int j = 0; j < 32; ++j) {
            if(i&(1<<j)) curr_sum += v[j];
        }
        best = min(best, abs(curr_sum - (sum - curr_sum)));
    }
    cout << best << endl;
}