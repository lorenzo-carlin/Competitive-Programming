#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n; cin >> n;
    vector<int> v(n);
    for(int &i: v) cin >> i;
    sort(begin(v), end(v));

    double mn = 1.0;
    for(int i = 0; i < n; i++) {
        if(v[i] > (i+1)) {
            cout << "impossible\n";
            return 0;
        }

        mn = min(mn, double(v[i] / (i + 1.0)));
    }

    cout << mn << "\n";
}