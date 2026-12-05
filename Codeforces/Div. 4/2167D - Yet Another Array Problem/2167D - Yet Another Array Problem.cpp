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
#define rep(i,a,b)  for(ll i=(a); i<(b); i++)
#define per(i,a,b)  for(int i=(b)-1; i>=(a); i--)
#define each(x,v)   for(auto& x : v)

ll GCD (ll a, ll b) {
    while (b != 0) {
        ll temp = b; b = a % b; a = temp;
    }
    return a;
}

void solve () {
    ll n; cin >> n;
    vll v(n); each (x, v) cin >> x; sort(all(v));
    rep (i, 2, 10e18) {
        rep (j, 0, n) {
            if (GCD(i, v[j]) == 1) {
                cout << i << nl; return;
            }
        }
    }
    cout << - 1 << nl;
}

int main() {
    FASTIO
    int t; cin >> t;
    while (t--) solve();
}