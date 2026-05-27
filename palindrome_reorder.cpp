#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    string s; cin >> s;
    unordered_map<char, int> m;
    for(char c: s) m[c]++;
    int odd = 0;
    char c = '\0';
    for(auto u : m) {
        if(u.second&1) {
            odd++;
            c = u.first;
        } 
    }
    if(odd > 1) {
        cout << "NO SOLUTION\n";
    }else { 
        string res = "";
        if(odd) {
            for(int i = 0; i < m[c]; ++i) res += c;
        }
        // O(sizeof(n));
        for(auto u : m) {
            if(u.second&1) continue;
            string t = "";
            for(int i = 0; i < u.second/2; ++i) t += u.first;
            res = res + t;
            res = t + res;
        }
        cout << res << endl;
    }
}