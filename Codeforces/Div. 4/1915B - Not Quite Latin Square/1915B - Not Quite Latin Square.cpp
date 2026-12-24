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
    ll cntA = 0, cntB = 0, cntC = 0;
    vector<char> v(9);
    each (x, v) {
        cin >> x;
        if (x == 'A') cntA++;
        else if (x == 'B') cntB++;
        else if (x == 'C') cntC++;
    }
    cntA != 3 ? cout << "A" << nl : cntB != 3 ? cout << "B" << nl : cout << "C" << nl;
}

int main() {
    FASTIO
    int t; cin >> t;
    while (t--) solve();
}