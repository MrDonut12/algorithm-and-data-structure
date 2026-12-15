#include <bits/stdc++.h>
#include <queue>
using namespace std;
#define ll long long
#define ii pair <ll, ll>
#define fi first
#define se second
const ll N = 2e6 + 1103;
vector < vector< ii > > adj;
ll dist[N];

void dijsktra(ll s) {
    dist[s] = 0;
    priority_queue<ii, vector<ii>, greater<ii> > q;
    q.push({0, s});
    while (!q.empty()) {
        ii top = q.top();
        ll u = top.fi;
        ll w = top.se;

        if (w != dist[u]) continue;

        for (int i = 0; i < adj[u].size(); i++) {
            ll v= adj[u][i].second;
            ll d= adj[u][i].first;
            if (d + dist[u] < dist[v]) {
                dist[v] = d + dist[u];
                q.push({dist[v], v});
            }
        }
    }
}
int main() {
    int n, m;
    cin >> n >> m;
    adj.resize(n + 1);
    for (int i  = 1; i <= n; i++) {
        ll u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }
    dijsktra(1);
}
