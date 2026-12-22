#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n; cin >> n;
    vector<int> t(n);
    for(int &i: t) cin >> i;

    set<int> ans;
    vector<bool> vis(n, false);

    auto possible = [&] (int x) -> bool {
        vis.assign(n, false);
        int l = 0, r = 1;
        for(; l < n; l++) {
            if(vis[l]) continue;
            vis[l] = true;
            while(r < n && (t[r] < t[l] + x)) {
                r++;
            }
            while(r < n && (t[r] == t[l] + x) && vis[r]) {
                r++;
            }
            if(r < n && (t[r] == t[l] + x)) {
                vis[r] = true;
            } else {
                return false;
            }
        }
        return true;
    };

    for(int j = 1; j < n; j++) {
        if(t[j] != t[0] && possible(t[j]-t[0])) {
            ans.insert(t[j]-t[0]);
        }
    }

    cout << ans.size() << "\n";
    for(int el: ans) cout << el << "\n";
}