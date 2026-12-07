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
    ll a, b, c; cin >> a >> b >> c;
    ll x = (b % 3 == 0) ? 0 : b % 3;
    if (x > 0 && x + c < 3) cout << - 1 << nl;
    else {
        b /= 3; c += x;
        c = (c % 3 == 0) ? c / 3 : (c / 3) + 1;
        ll out = a + b + c;
        cout << out << nl;
    }
}

int main() {
    FASTIO
    int t; cin >> t;
    while (t--) solve();
}