#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    vector<string> v(n);
    for(string &s: v) cin >> s;

    auto existsK = [&] (int k) -> bool {
        unordered_set<string> us, tmp;
        for(int i = 0; i+k <= v[0].size(); i++) {
            us.insert(v[0].substr(i, k));
        }

        for(int i = 1; i < n; i++) {
            for(int j = 0; j+k <= v[i].size(); j++) {
                string s = v[i].substr(j, k);
                if(us.count(s)) {
                    tmp.insert(s);
                }
            }
            us = tmp;
            tmp.clear();
        }

        if(us.size() > 0) {
            return true;
        } else {
            return false;
        }
    };

    int l = 0, r = 100;
    while(l < r-1) {
        int m = (l + r) / 2;
        if(existsK(m)) {
            l = m;
        } else {
            r = m-1;
        }
    }

    if(existsK(r)) {
        l = r;
    }

    cout << l << "\n";
}