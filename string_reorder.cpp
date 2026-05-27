#include <iostream>
#include <vector>

using namespace std;

int main() {
    string s; cin >> s;
    int n = s.length();
    vector<int> freq(26);
    for(char c: s) {
        freq[c-'A']++;
    }
    string t = "";
    for(int i = 0; i < 26; ++i) {
        if(freq[i] > (n+1)/2) {
            cout << -1 << endl;
            return 0;
        }
    }
    // for(int i = 0; i < 26; ++i) cout << freq[i] << " ";
    // cout << endl;
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < 26; ++j) {
            if(freq[j] && (t.empty() || t.back() != (j + 'A'))) {
                freq[j]--;
                bool check = 1;
                for(int k = 0; k < 26; ++k) {
                    if(freq[k] > (n-i)/2) {
                        check = 0;
                        break;
                    }
                }
                if(!check) freq[j]++;
                else {
                    t += (char) (j+'A');
                    break;
                }
            }
        }
    }
    cout << t << endl;
}