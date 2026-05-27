#include <iostream>
#include <string>

using namespace std;

int main() {
    string s; cin >> s;
    s += 'q';
    int cnt = 0;
    int best = 0;
    for(int i = 0; i < s.length() - 1; ++i) {
        cnt++;
        best = max(cnt, best);
        if(s[i] != s[i+1]) cnt = 0;
    }
    cout << best << '\n';
}