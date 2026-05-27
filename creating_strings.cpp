#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    string s; cin >> s;
    sort(s.begin(), s.end());
    int cnt = 0;
    vector<string> v;
    do {
        v.push_back(s);
        cnt++;
    }while(next_permutation(s.begin(), s.end()));
    cout << cnt << endl;
    for(string s: v) cout << s << endl;
}