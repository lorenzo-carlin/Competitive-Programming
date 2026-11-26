#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n; cin >> n;
    vector<int> idx(n);
    for(int i = 0, a; i < n; i++) {
        cin >> a; a--;
        idx[a] = i;
    }

    int mn = n, mx = 0;
    for(int i = 0, d; i < n-1; i++) {
        d = (idx[i+1] + n - idx[i]) % n;
        mn = min(mn, d);
        mx = max(mx, d);
    }

    cout << mn << " " << mx << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--) solve();
}