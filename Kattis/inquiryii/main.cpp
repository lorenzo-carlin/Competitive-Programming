#include <bits/stdc++.h>
using namespace std;
using ll = long long;

constexpr int inf = 1e4;

int main() {
    int n, m; cin >> n >> m;
    vector<vector<int>> adj(n);
    for(int i = 0, a, b; i < m; i++) {
        cin >> a >> b; a--; b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<pair<int,int>> extraEdges;
    set<pair<int,int>> eE;
    vector<bool> vis(n, false);
    auto findExtraEdges = [&] (auto findExtraEdges, int v, int p) -> void {
        vis[v] = true;

        for(int u: adj[v]) {
            if(u == p) continue;
            if(vis[u]) {
                if(!eE.count({u, v})) {
                    extraEdges.push_back({v, u});
                    eE.insert({v, u});
                }
            } else {
                findExtraEdges(findExtraEdges, u, v);
            }
        }
    };

    findExtraEdges(findExtraEdges, 0, -1);

    int k = m-n+1;
    vector<bool> absent(n);
    vector<array<int,2>> dp(n);

    auto solve = [&] (auto solve, int v, int p) -> void {
        vis[v] = true;

        dp[v][0] = 0;
        dp[v][1] = (absent[v]) ? (-inf) : (1);

        for(int u: adj[v]) {
            if(u == p || vis[u]) continue;
            solve(solve, u, v);

            if(!absent[v]) {
                dp[v][1] += dp[u][0];
            }
            dp[v][0] += max(dp[u][0], dp[u][1]);
        }
    };
    
    int ans = 0;
    for(int i = 0; i < (1 << k); i++) {
        absent.assign(n, false);
        vis.assign(n, false);
        for(int j = 0; j < k; j++) {
            if(i & (1 << j)) {
                absent[extraEdges[j].first] = true;
            } else {
                absent[extraEdges[j].second] = true;
            }
        }
        solve(solve, 0, -1);
        ans = max(ans, max(dp[0][0], dp[0][1]));
    }

    cout << ans << "\n";
}