#include <bits/stdc++.h>
#include <queue>
using namespace std;

#define ll long long
#define ld long double
#define ii pair <ll, ll>
#define fi first
#define se second
#define endl "\n"


const ll N = 2e6 + 1509;
const ll M = 1509;

namespace e {

    void debug();
    ll dp[N], arr[N];
    void solve() {
        ll n;
        cin >> n;
        for (int i = 1; i <= n; i++) {
            cin >> arr[i];
        }
        priority_queue<ii, vector <ii>, greater<ii> > pq;
        for (int i = 1; i <= n; i++) {
            if (arr[i] <= n) pq.push({arr[i], i});
            while (!pq.empty() && (pq.top().se + pq.top().fi <= i)) pq.pop();


            dp[i] = dp[i - 1];
            if (!pq.empty() && pq.top().fi <= i)
                dp[i] = max(dp[i], dp[i - pq.top().fi] + 1);
        }

        cout << dp[n] << endl;

    }
}

signed main() {
    ios_base:: sync_with_stdio(false);
    cin.tie(0);

    int tt = 1;
    cin >> tt;
    while (tt--) {
        e :: solve();
    }
}
