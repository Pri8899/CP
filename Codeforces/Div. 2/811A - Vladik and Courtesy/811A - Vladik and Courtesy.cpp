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
#define Y       cout << "Vladik\n"
#define N       cout << "Valera\n"
#define rep(i,a,b)  for(int i=(a); i<(b); i++)
#define per(i,a,b)  for(int i=(b)-1; i>=(a); i--)
#define each(x,v)   for(auto& x : v)

void solve () {
    ll a, b, flag = 0; cin >> a >> b;
    rep (i, 1, max(a, b) + 1) {
        if (i % 2 == 0 && b - i >= 0) b -= i;
        else if (i % 2 != 0 && a - i >= 0) a -= i;
        else {
            flag = i; break;
        }
        flag = i + 1;
    }
    flag % 2 != 0 ? Y : N;
}

int main() {
    FASTIO
    solve();
}