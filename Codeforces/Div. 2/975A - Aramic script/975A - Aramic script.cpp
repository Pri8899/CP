#pragma GCC optimize("O3,unroll-loops")
#include <bits/stdc++.h>
using namespace std;

typedef long long           ll;
typedef pair<int,int>       pii;
typedef pair<ll,ll>         pll;
typedef vector<int>         vi;
typedef vector<ll>          vll;

#define FASTIO  ios_base::sync_with_stdio(false); cin.tie(NULL);
#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb      push_back
#define nl      '\n'
#define Y       cout << "YES\n"
#define N       cout << "NO\n"
#define rep(i,a,b)  for(int i=(a); i<(b); i++)
#define per(i,a,b)  for(int i=(b)-1; i>=(a); i--)
#define each(x,v)   for(auto& x : v)

void solve () {
    ll n; cin >> n;
    set<string> st;
    rep (i, 0, n) {
        string s, temp_string = ""; cin >> s;
        set<char> temp_set;
        rep (i, 0, s.size()) temp_set.insert(s[i]);
        vll v(all(temp_set));
        each (x, v) temp_string += x;
        st.insert(temp_string);
    }
    cout << st.size() << nl;
}

int main() {
    FASTIO
    solve();
}