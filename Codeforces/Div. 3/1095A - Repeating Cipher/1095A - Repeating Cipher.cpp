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
    ll n, cnt = 1, k = 1; cin >> n;
    string s, temp = ""; cin >> s;
    rep (i, 0, n) {
        cnt = 1;
        rep (j, 1, k) {
            if (s[i] == s[i + j]) cnt++;
        }
        k++;
        if (cnt == k - 1) temp += s[i];
        i += (cnt - 1);
    }
   cout << temp << nl;
}

int main() {
    FASTIO
    solve();
}