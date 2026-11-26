#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Segment {
    int n;
    vector<int> t;

    Segment() {}
    Segment(int _n) {
        for(n = 1; n <= _n; n <<= 1);
        t.resize(2*n, 0);
    }

    void update(int i, int tl, int tr, int p, int v) {
        if(p < tl || tr < p) return;
        if(p == tl && tr == tl) {
            t[i] = v;
        } else {
            int tm = (tl + tr) / 2;
            update(2*i, tl, tm, p, v);
            update(2*i+1, tm+1, tr, p, v);
            t[i] = max(t[2*i], t[2*i+1]);
        }
    }

    void update(int p, int v) {
        update(1, 0, n-1, p, v);
    }

    int query(int i, int tl, int tr, int l, int r) {
        if(r < tl || tr < l) return 0;
        if(l <= tl && tr <= r) return t[i];
        int tm = (tl + tr) / 2;
        return max(query(2*i, tl, tm, l, r), query(2*i+1, tm+1, tr, l, r));
    }

    int query(int l, int r) {
        return query(1, 0, n-1, l, r);
    }

    void print() {
        cout << "----------\n";
        for(int i = 0; i < n; i++) {
            cout << i << ": " << t[i+n] << "\n";
        }
    }
};

void solve() {
    int n; cin >> n;
    vector<int> v(n);
    for(int &i: v) cin >> i;
    for(int i = 0; i < n; i++) v[i]--;
    vector<int> ans;

    int mxx = 0;
    Segment seg = Segment(n);
    for(int i = 0; i < n; i++) {
        int mx = seg.query(0, v[i]);
        ans.push_back(mx+1);
        seg.update(v[i], mx+1);
        mxx = max(mxx, mx+1);
        //seg.print();
    }

    cout << mxx << "\n";
    for(int el: ans) cout << el << " ";
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--) solve();
}