#include <bits/stdc++.h>
#include <ios>
using namespace std;
#define ll long long
#define ld long double
#define ii pair <ll, ll>
#define fi first
#define se second
#define pb push_back
#define endl "\n"
const ll N = 1e5 + 1103;
const ll M = 1103;
const ll P = 1e9 + 7;

namespace solve {
    ll n, m, ans;
    ll arr[N];
    ll dp[N][102];
    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> arr[i];
        if (arr[1] == 0) for (int i = 1; i <= m; i++) dp[1][i] = 1;
        else {
            dp[1][arr[1]] = 1;
        }
        for (int i = 2; i <= n; i++) {
            ll curr = arr[i];
            if (!curr) {
                for (int j = 1; j <= m; j++) {
                    dp[i][j] = ((dp[i - 1][j - 1] + dp[i - 1][j]) % P + dp[i - 1][j + 1]) % P;
                }
            } else {
                dp[i][curr] = ((dp[i - 1][curr] + dp[i - 1][curr - 1]) % P + dp[i - 1][curr + 1]) % P;
            }
        }

        for (int i = 1; i <= m; i++) {
            ans = (ans +  dp[n][i]) % P;
        }
        cout << ans;
    }

}

signed main() {
    ifstream file("input.txt");
    if (file.good()) {
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int tt = 1;
    while (tt--) {
        solve:: solve();
    }
}
