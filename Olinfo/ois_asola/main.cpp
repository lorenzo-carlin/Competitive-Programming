#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n, l, k; cin >> n >> l >> k;
    vector<int> v(n);
    for(int &i: v) cin >> i;

    bool poss = false;

    if(n == 0) {
        if(l >= k) {
            poss = true;
        }
    } else {
        if(v.front() >= k) {
            poss = true;
        }

        for(int i = 0; i < n-1; i++) {
            if(v[i+1]-v[i] >= 2*k) {
                poss = true;
            }
        }

        if(l - v.back() >= 2*k) {
            poss = true;
        }
    }

    if(poss) {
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