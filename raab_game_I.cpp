#include <iostream>

using namespace std;

int main(){ 
    int t; cin >> t;
    while(t--) {
        int n, a, b; cin >> n >> a >> b;
        if(a + b == n && a != 0 && b != 0) {
            cout << "YES\n";
            for(int i = 1; i <= n; ++i) {
                cout << i << " ";
            }
            cout << endl;
            for(int i = n - b + 1; i <= n; ++i) cout << i << " ";
            for(int i = 1; i < n - b + 1; ++i) cout << i << " ";
            cout << endl;
        }else if(a + b <= n && a != 0 && b != 0) {
            cout << "YES\n";
            for(int i = 1; i <= n; ++i) cout << i << " ";
            cout << endl; 
            int e = n - (a + b);
            for(int i = n - e - b + 1; i <= n - e; ++i) cout << i << " ";
            for(int i = 1; i < n - e - b + 1; ++i) cout << i << " ";
            for(int i = n - e + 1; i <= n; ++i) cout << i << " ";
            cout << endl;
        }else if(a == 0 && b == 0) {
            cout << "YES\n";
            for(int i = 1; i <= n; ++i) cout << i << " ";
            cout << endl;
            for(int i = 1; i <= n; ++i) cout << i << " ";
            cout << endl;
        }else {
            cout << "NO\n";
        }
    }
}

/*
1. a = n - 1 = > b = 1; || b = n - 1 = > a = 1;
2. a + b <= n
2. no of equals = n - (a + b);
3. 
*/