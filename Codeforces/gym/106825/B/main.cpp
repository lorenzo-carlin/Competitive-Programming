#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, k; cin >> n >> k;
    string s; cin >> s;
    
    bool equal = true;
    for(int i = 0; i < s.size()-1; i++) {
        if(s[i] != s[i+1]) {
            equal = false;
        }
    }

    if(equal) {
        int times = (s.size() + k - 1) / k;
        for(int i = 0; i < times; i++) {
            cout << s[i];
        }
        cout << "\n";
    } else {
        sort(begin(s), end(s));
        cout << s << "\n";
    }
}