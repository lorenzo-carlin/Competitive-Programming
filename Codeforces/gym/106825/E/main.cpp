#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int exp; cin >> exp;
    int n = (1 << exp);
    vector<ll> g(n), m(n);
    for(ll &i: g) cin >> i;
    for(ll &i: m) cin >> i;

    vector<ll> values;
    values.push_back(0);
    for(int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++) {
            if(g[i] > g[j]) {
                values.push_back(g[i]+1-g[j]);
            } else {
                values.push_back(g[j]+1-g[i]);
            }
        }
    }

    vector<int> tmp;

    auto simulate = [&] (int d) -> ll {
        ll ans = 0;
        tmp.resize(n);
        for(int i = 0; i < n; i++) {
            tmp[i] = i;
        }
        for(int i = 0; i < 2*n-2; i++) {
            if(i & 1) continue;
            int tA = tmp[i], tB = tmp[i+1];
            if(g[tA] < g[tB]) {
                if(g[tA] + d > g[tB]) {
                    tmp.push_back(tA);
                } else {
                    tmp.push_back(tB);
                }
            } else {
                if(g[tB] + d > g[tA]) {
                    tmp.push_back(tB);
                } else {
                    tmp.push_back(tA);
                }
            }
            ans += m[tA];
            ans += m[tB];
        }

        return ans;
    };

    ll mx = 0, mx_ind = -1;
    sort(begin(values), end(values));
    for(int el: values) {
        ll tmp = simulate(el);
        if(tmp > mx) {
            mx = tmp;
            mx_ind = el;
        }
    }

    cout << mx << "\n";
    cout << mx_ind << "\n";
}