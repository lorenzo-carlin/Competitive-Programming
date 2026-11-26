#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, k; cin >> n >> k;
    string s;
    for(int i = 0; i < k; i++) {
        s += 'a';
    }
    for(int i = 0; i < (n-k); i++) {
        s += ('b' + (i % 25));
    }

    cout << s << "\n";
}