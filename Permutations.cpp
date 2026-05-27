#include <iostream>
#include <vector> 

using namespace std;

int main() {
    int n; cin >> n;
    vector<int> ans(n+1);
    if(n <= 3) {
        if(n == 1) cout << 1 << '\n';
        else cout << "NO SOLUTION" << '\n';
        return 0;
    }
    ans[n/2+1] = n/2+1;
    bool check = 1;
    int j = 1;
    for(int i = n/2; i >= 1; --i) {
        if(check) {
            ans[j] = i;
            ans[n+1-j] = n+1-i;
            j++;
            check = 0;
        }else {
            ans[n+1-j] = i;
            ans[j] = n+1-i;
            j++;
            check = 1;
        }
    }
    for(int i = 1; i < n+1; i++) cout << ans[i] << ' ';
    cout << '\n';
    return 0;
}

/*

Odd: 

n = 5;
1 2 3 4 5 
2 5 3 1 4

Even: 

1 2 3 4 5 6
3 5 1 6 2 4 

3 1 4 2

NO SOL: 

n = 1,2,3
*/