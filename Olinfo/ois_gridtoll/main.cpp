#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll n, m, k; cin >> n >> m >> k;
    if(k == (m-1+(n-1)*m)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--) solve();
}