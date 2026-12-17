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
    ll b, p, f, h, c, total = 0; cin >> b >> p >> f >> h >> c;
    if (b == 1) cout << 0 << nl;
    else {
        if (h >= c) {
            while (p-- && b - 2 >= 0) {
                b -= 2; total += h;
            }
            while (f-- && b - 2 >= 0) {
                b -= 2; total += c;
            }
        }
        else {
            while (f-- && b - 2 >= 0) {
                b -= 2; total += c;
            }
            while (p-- && b - 2 >= 0) {
                b -= 2; total += h;
            }
        }
        cout << total << nl;
    }
}

int main() {
    FASTIO
    int t; cin >> t;
    while (t--) solve();
}