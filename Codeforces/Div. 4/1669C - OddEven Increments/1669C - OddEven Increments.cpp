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
    vector<bool> v;
    rep (i, 0, n) {
        ll x; cin >> x;
        if (x % 2 == 0) v.pb(true);
        else v.pb(false);
    }
    set<bool> s(all(v));
    if (s.size() == 1) Y;
    else {
        if (v[0] == false) {
            rep (i, 0, n) {
                if ((i + 1) % 2 != 0 && v[i] == false) {
                    continue;
                }
                else if ((i + 1) % 2 == 0 && v[i] == true) {
                    continue;
                }
                else {
                    N; return;
                }
            }
        }
        else {
            rep (i, 0, n) {
                if ((i + 1) % 2 != 0 && v[i] == true) {
                    continue;
                }
                else if ((i + 1) % 2 == 0 && v[i] == false) {
                    continue;
                }
                else {
                    N; return;
                }
            }
        }
        Y;
    }
}

int main() {
    FASTIO
    int t; cin >> t;
    while (t--) solve();
}