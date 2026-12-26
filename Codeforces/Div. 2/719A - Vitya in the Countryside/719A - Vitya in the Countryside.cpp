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
#define Y       cout << "UP\n"
#define N       cout << "DOWN\n"
#define rep(i,a,b)  for(int i=(a); i<(b); i++)
#define per(i,a,b)  for(int i=(b)-1; i>=(a); i--)
#define each(x,v)   for(auto& x : v)

void solve () {
    ll n; cin >> n;
    vll v(n); each (x, v) cin >> x;
    ll x = v[n - 1], y = v[n - 2];
    if (x == 0) Y;
    else if (x == 15) N;
    else if (x > y && n > 1) Y;
    else if (x < y && n > 1) N;
    else cout << - 1 << nl;
}

int main() {
    FASTIO
    solve();
}