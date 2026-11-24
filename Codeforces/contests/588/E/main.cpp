#include <bits/stdc++.h>
using namespace std;
using ll = long long;

constexpr int LOG = 18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, q; cin >> n >> m >> q;
    vector<vector<int>> adj(n);
    vector<int> par(n, -1), dep(n, 0);
    vector<vector<int>> up(n, vector<int> (LOG, -1));
    vector<vector<vector<int>>> mn(n, vector<vector<int>> (LOG));
    for(int i = 0, a, b; i < n-1; i++) {
        cin >> a >> b;
        a--; b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i = 0, a; i < m; i++) {
        cin >> a; a--;
        if(mn[a][0].size() < 10) {
            mn[a][0].push_back(i);
        }
    }

    auto dfs = [&] (auto dfs, int v, int p) -> void {
        for(int u: adj[v]) {
            if(u == p) continue;
            par[u] = v;
            dep[u] = dep[v]+1;
            dfs(dfs, u, v);
        }
    };

    dfs(dfs, 0, -1);

    auto merge = [&] (vector<int> &a, vector<int> &b) -> vector<int> {
        vector<int> v;
        int pa = 0, pb = 0;
        while(v.size() < 10 && (pa < a.size() || pb < b.size())) {
            if(pa == a.size()) {
                v.push_back(b[pb]);
                pb++;
            } else if(pb == b.size()) {
                v.push_back(a[pa]);
                pa++;
            } else if(a[pa] < b[pb]) {
                v.push_back(a[pa]);
                pa++;
            } else {
                v.push_back(b[pb]);
                pb++;
            }

            if(v.size() > 1 && (v[v.size()-1] == v[v.size()-2])) {
                v.pop_back();
            }
        }
        return v;
    };

    for(int i = 0; i < n; i++) {
        up[i][0] = par[i];
    }
    for(int j = 1; j < LOG; j++) {
        for(int i = 0; i < n; i++) {
            if(up[i][j-1] == -1) continue;
            up[i][j] = up[up[i][j-1]][j-1];
            mn[i][j] = merge(mn[i][j-1], mn[up[i][j-1]][j-1]);
        }
    }

    auto lift = [&] (int v, int k) -> int {
        for(int j = 0; j < LOG; j++) {
            if(v == -1) break;
            if(k & (1 << j)) {
                v = up[v][j];
            }
        }
        return v;
    };

    auto lca = [&] (int a, int b) -> int {
        if(dep[a] > dep[b]) swap(a, b);
        b = lift(b, dep[b]-dep[a]);
        if(a == b) return a;

        for(int j = LOG-1; j >= 0; j--) {
            if(up[a][j] != up[b][j]) {
                a = up[a][j];
                b = up[b][j];
            }
        }

        return up[a][0];
    };

    auto obtain = [&] (int v, int k) -> vector<int> {
        vector<int> tmp = mn[v][0];
        for(int j = 0; j < LOG; j++) {
            if(k & (1 << j)) {
                if(v == -1) break;
                tmp = merge(tmp, mn[v][j]);
                v = up[v][j];
            }
        }
        return tmp;
    };

    while(q--) {
        int v, u, a; cin >> v >> u >> a;
        v--; u--;
        if(dep[v] > dep[u]) swap(v, u);
        int l = lca(v, u);
        vector<int> v1 = obtain(v, dep[v]-dep[l]+1);
        vector<int> v2 = obtain(u, dep[u]-dep[l]);
        vector<int> ans = merge(v1, v2);
        cout << min(a, (int)ans.size()) << " ";
        for(int i = 0; i < min(a, (int)ans.size()); i++) {
            cout << ans[i]+1 << " ";
        }
        cout << "\n";
    }

}