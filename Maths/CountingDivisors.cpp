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

int spf[1000005];

void init() {
    memset(spf, -1, sizeof spf);
    spf[1] = 1;
    for (int i = 2; i <= 1000000; i += 2) {
        spf[i] = 2;
    }
    for (int i = 3; i <= 1000000; i += 2) {
        if (spf[i] == -1) {
            for (int j = i; j <= 1000000; j += i) {
                if (spf[j] == -1) {
                    spf[j] = i;
                }
            }
        }
    }
}

void solve() {
    int x;
    cin >> x;
    ll ans = 1;
    while (x > 1) {
        int y = spf[x], ct = 0;
        while (x % y == 0) {
            x /= y;
            ct++;
        }
        ans *= (ct + 1);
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

    init();

    int tt = 1;
    cin >> tt;
    for (int TT = 1; TT <= tt; TT++) {
        solve();
        cout << "\n";
    }
}
