#include <bits/stdc++.h>
using namespace std;
using ll = long long;

constexpr ll inf = 1e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m; cin >> n >> m;
    vector<vector<array<int,3>>> adj(n);
    for(int i = 0, a, b, c; i < m; i++) {
        cin >> a >> b >> c;
        adj[a].push_back({b, c, i});
        adj[b].push_back({a, c, i});
    }

    vector<ll> dist(n, inf);
    vector<int> shortestEdge(n, -1);
    priority_queue<array<ll,3>> pq;
    pq.push({0, 1, -1});
    while(!pq.empty()) {
        ll d = -pq.top()[0];
        int v = pq.top()[1];
        int e = pq.top()[2];
        pq.pop();

        if(d >= dist[v]) continue;
        dist[v] = d;
        shortestEdge[v] = e;

        for(auto [u, w, q]: adj[v]) {
            pq.push({-(d+w), u, q});
        }
    }

    vector<bool> hiddenEdges(m, false);
    for(int i = 0; i < n; i++) {
        if(shortestEdge[i] != -1) {
            hiddenEdges[shortestEdge[i]] = true;
        }
    }

    bool found = false;
    stack<int> s, supp;
    vector<int> vis(n, false);
    auto dfs = [&] (auto dfs, int v) -> void {
        s.push(v);
        vis[v] = true;

        if(v == 1) {
            found = true;
            cout << s.size() << " ";
            while(!s.empty()) {
                supp.push(s.top());
                s.pop();
            }
            while(!supp.empty()) {
                cout << supp.top() << " ";
                supp.pop();
            }
            cout << "\n";
            return;
        }

        for(auto [u, w, q]: adj[v]) {
            if(q == shortestEdge[v] || vis[u]) continue;
            dfs(dfs, u);
            if(found) return;
        }

        s.pop();
    };

    dfs(dfs, 0);
    
    if(!found) {
        cout << "impossible\n";
    }
}