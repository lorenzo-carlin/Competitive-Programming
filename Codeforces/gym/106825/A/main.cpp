#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll n, m, k; cin >> n >> m >> k;
    ll a = ((n/k)*(m/k) + ((n+1)/k)*(m/k));
    ll b = ((n/k)*(m/k) + (n/k)*((m+1)/k));
    cout << min(a, b) << "\n";
}