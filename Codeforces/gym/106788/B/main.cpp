#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Hash {
    int n;
    vector<ll> v;
    ll p1 = 1e6+3, p2 = 1e6+33;
    ll m1 = 1e9+7, m2 = 1e9+9;

    vector<ll> ppow1, ppow2;
    ll hash1, hash2;

    Hash(vector<ll> _v) : v(_v) {
        n = v.size();

        ppow1.resize(n+1);
        ppow2.resize(n+1);
        ppow1[0] = ppow2[0] = 1;
        for(int i = 1; i <= n; i++) {
            ppow1[i] = (ppow1[i-1]*p1) % m1;
            ppow2[i] = (ppow2[i-1]*p2) % m2;
        }

        hash1 = hash2 = 0;
        for(int i = 1; i <= n; i++) {
            hash1 = hash1 + ((v[i-1] * ppow1[i-1]) % m1) % m1;
            hash2 = hash2 + ((v[i-1] * ppow2[i-1]) % m2) % m2;
        }
    }

    pair<ll,ll> returnHashes() {
        return {hash1, hash2};
    };

    void swapPositions(int a, int b) {
        int i = min(a, b);
        int j = max(a, b);

        hash1 = hash1 - (v[i]*ppow1[i] % m1) + m1 % m1;
        hash1 = hash1 - (v[j]*ppow1[j] % m1) + m1 % m1;
        hash1 = hash1 + (v[j]*ppow1[i] % m1) % m1;
        hash1 = hash1 + (v[i]*ppow1[j] % m1) % m1;

        hash2 = hash2 - (v[i]*ppow2[i] % m2) + m2 % m2;
        hash2 = hash2 - (v[j]*ppow2[j] % m2) + m2 % m2;
        hash2 = hash2 + (v[j]*ppow2[i] % m2) % m2;
        hash2 = hash2 + (v[i]*ppow2[j] % m2) % m2;

        swap(v[i], v[j]);
    }
};

int main() {

    int n, k; cin >> n >> k;
    vector<ll> cur(k);
    iota(begin(cur), end(cur), 0);

    Hash hash = Hash(cur);
    map<pair<ll,ll>,vector<int>> mp;
    mp[hash.returnHashes()].push_back(0);

    for(int i = 1; i <= n; i++) {
        int a, b; cin >> a >> b; a--; b--;
        hash.swapPositions(a, b);
        mp[hash.returnHashes()].push_back(i);
    }

    ll ans = 0;
    for(auto el: mp) {
        ll sz = el.second.size();
        ans += ((sz * (sz-1)) / 2);
    }

    cout << ans << "\n";
}