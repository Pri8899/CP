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
    ll a, b; cin >> a >> b;
    a = max(a, b);
    vector<string> v = {"VGA", "HD", "Full-HD", "4K-UHD", "8K-UHD"};
    if (a <= 640) cout << v[0] << nl;
    else if (a <= 1280) cout << v[1] << nl;
    else if (a <= 1920) cout << v[2] << nl;
    else if (a <= 3840) cout << v[3] << nl;
    else cout << v[4] << nl;
}

int main() {
    FASTIO
    solve();
}