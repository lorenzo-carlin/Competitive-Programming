#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    vector<ll> a(n);
    for(ll &i: a) cin >> i;
    vector<vector<int>> adj(n);
    for(int i = 0, v, u; i < n-1; i++) {
        cin >> v >> u;
        v--; u--;
        adj[v].push_back(u);
        adj[u].push_back(v);
    }

    vector<ll> dp(n), sum(n, 0);
    auto dfs1 = [&] (auto dfs1, int v, int p) -> void {
        dp[v] = 0;
        sum[v] = a[v];
        for(int u: adj[v]) {
            if(u == p) continue;
            dfs1(dfs1, u, v);
            sum[v] += sum[u];
            dp[v] += (dp[u] + sum[u]);
        }
    };

    dfs1(dfs1, 0, -1);

    ll mx = dp[0];

    auto dfs2 = [&] (auto dfs2, int v, int p) -> void {
        mx = max(mx, dp[v]);
        for(int u: adj[v]) {
            if(u == p) continue;
            dp[v] -= (dp[u] + sum[u]);
            sum[v] -= sum[u];
            dp[u] += (dp[v] + sum[v]);
            sum[u] += sum[v];
            dfs2(dfs2, u, v);
            dp[u] -= (dp[v] + sum[v]);
            sum[u] -= sum[v];
            dp[v] += (dp[u] + sum[u]);
            sum[v] += sum[u];
        }
    };

    dfs2(dfs2, 0, -1);

    cout << mx << "\n";
}