#include <bits/stdc++.h>
using namespace std;

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x<<" "; _print(x); cerr << endl << flush
#else
#define debug(x)
#endif

typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr)
#define MOD 1000000007
#define MOD1 998244353
#define INF 1e18
#define nline "\n"
#define pb push_back
#define ppb pop_back
#define mp make_pair
#define ff first
#define ss second
#define PI 3.141592653589793238462
#define set_bits __builtin_popcountll
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(lld t) {cerr << t;}
void _print(double t) {cerr << t;}
void _print(ull t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.ff); cerr << ","; _print(p.ss); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

void solve() {
    int n, m; cin >> n >> m;
    vector<int> v(n+1);
    vector<int> pos(n+1);
    for(int i = 1; i < n+1; ++i){
        cin >> v[i];
        pos[v[i]] = i;
    } 
    int cnt = 1;
    for(int i = 2; i < n+1; ++i) {
        if(pos[i] < pos[i-1]) cnt++;
    }
    for(int i = 0; i < m; ++i) {
        int a, b; cin >> a >> b;
        if(a == b) {
            cout << cnt << nline; // missed this logic... a == b ??
            continue;
        }
        if(v[a] > v[b]) {
            swap(a,b);
        }
        if(v[b] - v[a] == 1) {
            if(v[a] > 1 && pos[v[a]-1] > pos[v[a]]) cnt--;
            if(pos[v[a]] > pos[v[a]+1]) cnt--;
            if(v[b] < n && pos[v[b]] > pos[v[b]+1]) cnt--;
            swap(pos[v[a]], pos[v[b]]);
            if(v[a] > 1 && pos[v[a]-1] > pos[v[a]]) cnt++;
            if(pos[v[a]] > pos[v[a]+1]) cnt++;
            if(v[b] < n && pos[v[b]] > pos[v[b]+1]) cnt++;
            swap(v[a], v[b]);
        }else {
            if(v[a] > 1 && pos[v[a]-1] > pos[v[a]]) cnt--;
            if(pos[v[a]] > pos[v[a]+1]) cnt--;
            if(pos[v[b]-1] > pos[v[b]]) cnt--;
            if(v[b] < n && pos[v[b]] > pos[v[b]+1]) cnt--;
            swap(pos[v[a]], pos[v[b]]);
            if(v[a] > 1 && pos[v[a]-1] > pos[v[a]]) cnt++;
            if(pos[v[a]] > pos[v[a]+1]) cnt++;
            if(pos[v[b]-1] > pos[v[b]]) cnt++;
            if(v[b] < n && pos[v[b]] > pos[v[b]+1]) cnt++;
            swap(v[a], v[b]);
        }
        cout << cnt << endl;
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    freopen("error.txt", "w", stderr);    
#endif

    fastio();

    int t = 1;
    // cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}