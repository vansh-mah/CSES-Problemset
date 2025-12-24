#include <bits/stdc++.h>

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define ordered_set tree<int, null_type,less<int>, rb_tree_tag,tree_order_statistics_node_update>

using namespace std;
#define ll long long
#define ull unsigned long long
#define INF 1e9
#define pb push_back
#define pr pop_back
#define rep(a, b, c) for (int(a) = (b); (a) <= (c); ++(a))
#define irep(a, b, c) for (int(a) = (b); (a) >= (c); --(a))
#define pi pair<int, int>
#define pl pair<ll, ll>
#define vi vector<int>
#define vb vector<bool>
#define vl vector<ll>
#define vpi vector<pair<int, int>>
#define vpl vector<pair<ll, ll>>
#define vvi vector<vector<int>>
#define vvl vector<vector<ll>>
#define vvvi vector<vector<vector<int>>>
#define vvvl vector<vector<vector<ll>>>
ll M = 1e9 + 7;

ll inv;

ll exppow(ll x, ll y) {
    x %= M;
    ll ret = 1;
    while (y > 0) {
        if (y % 2)
            ret = (ret * x) % M;
        x = (x * x) % M;
        y /= 2;
    }
    return ret;
}

ll ap(ll x) {
    x %= M;
    return ((x * (x + 1)) % M * inv) % M;
}

void solve() {
    inv = exppow(2, M - 2);
    ll n;
    cin >> n;
    ll ans = 0, i = 1, sl = sqrtl(n);
    while (i <= sl) {
        ans += (n / i) * i;
        ans %= M;
        i++;
    }
    while (i <= n) {
        ll v = n / i, l = i, r = n, mid, ind = i;
        while (l <= r) {
            mid = (l + r) / 2;
            if (n / mid == v) {
                ind = mid;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        ll t = (ap(ind) - ap(i - 1)) % M;
        if (t < 0) {
            t += M;
        }
        v = (v * t) % M;
        ans = (ans + v) % M;
        i = ind + 1;
    }
    cout << ans;
}

int main() {
    cin.sync_with_stdio(false);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int tt = 1;
    // cin >> tt;
    for (int TT = 1; TT <= tt; TT++) {
        solve();
        cout << "\n";
    }
}
