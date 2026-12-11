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
    ll n, even = 0, odd = 0, sum = 0; cin >> n;
    vll v(n);
    each (x, v) {
        cin >> x;
        x % 2 == 0 ? even++ : odd++;
    }
    if (abs(even - odd) < 2) cout << sum << nl;
    else {
        ll x = abs(even - odd);
        x--;
        sort(all(v));
        if (even > odd) {
            rep (i, 0, v.size()) {
                if (x == 0) break;
                if (v[i] % 2 == 0) {
                    sum += v[i]; x--;
                }
            }
        }
        else {
            rep (i, 0, v.size()) {
                if (x == 0) break;
                if (v[i] % 2 != 0) {
                    sum += v[i]; x--;
                }
            }
        }
        cout << sum << nl;
    }
}

int main() {
    FASTIO
    solve();
}