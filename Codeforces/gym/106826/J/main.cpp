#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n, k; cin >> n >> k;
    vector<int> occ(101, 0);
    for(int i = 0; i < n; i++) {
        int a; cin >> a;
        occ[a]++;
    }

    priority_queue<pair<int,int>> pq;
    for(int i = 0; i < 101; i++) {
        if(occ[i] > 0) {
            pq.push({occ[i], i});
        }
    }

    vector<vector<int>> ans;
    for(int i = 0; i < n; i++) {
        vector<pair<int,int>> toAdd;
        vector<int> col;
        for(int j = 0; j < k; j++) {
            if(pq.empty()) continue;
            auto [o, v] = pq.top();
            pq.pop();
            col.push_back(v);
            if(o > 1) {
                toAdd.push_back({o-1, v});
            }
        }
        sort(begin(col), end(col));
        if(!col.empty()) {
            ans.push_back(col);
        }
        for(auto [o, v]: toAdd) {
            pq.push({o, v});
        }
    }

    cout << ans.size() << "\n";
    for(auto v: ans) {
        cout << v.size() << " ";
        for(auto el: v) {
            cout << el << " ";
        }
        cout << "\n";
    }
}

int main() {
    int t; cin >> t;
    while(t--) solve();
}