#include "bits/stdc++.h"

#define pb push_back
#define all(a) a.begin(), a.end()
#define rall(a) a.rbegin(), a.rend()
#define ll long long
using i64 = long long;
using namespace std;
ll const mod = 1000000007;
mt19937 rng((uint32_t)chrono::steady_clock::now().time_since_epoch().count());
template <class T>
using pqg = priority_queue<T, vector<T>, greater<T>>;
ll cdiv(ll a, ll b)
{
    return a / b + ((a ^ b) > 0 && a % b);
} // ceil
#define int ll

using namespace std;

void solve() {
    
}   

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    vector<int> p(n), c(n);
    for(int i = 0; i < n; i++) {
        cin >> p[i] >> c[i];
    }

    int mn = 1e18, mn_idx = -1;
    for(int i = 0; i < n; i++) {
        int j = ((m + c[i] + p[i] - 1) / p[i]);
        if(j < mn) {
            mn = j;
            mn_idx = i;
        }
    }

    auto isPossible = [&] (int k) -> bool {
        int totale = 0;
        for(int i = 0; i < n; i++) {
            int j = p[i]*k - c[i];
            if(j > 0) {
                totale += j;
            }
        }
        if(totale >= m) {
            return true;
        } else {
            return false;
        }
    };

    int l = 1, r = mn;
    while(l < r-1) {
        int m = ((l + r) / 2);
        if(isPossible(m)) {
            r = m;
        } else {
            l = m+1;
        }
    }

    if(isPossible(l)) {
        r = l;
    }

    cout << r << "\n";


    return 0;
}