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
    ll n, cnt = 0; cin >> n;
    vll v(n); map<ll, ll> m;
    each (x, v) {
        cin >> x; m[x]++;
    }
    each (x, m) {
        if (x.second >= 3) {
            N; return;
        }
        if (x.second == 2) cnt++;
    }
    Y; cout << cnt << nl;
    each (x, m) {
        if (x.second == 2) cout << x.first << " ";
    }
    cout << nl << m.size() << nl;
    set<ll> s(all(v)); vll temp(all(s)); reverse(all(temp));
    each (x, temp) cout << x << " ";
}

int main() {
    FASTIO
    solve();
}