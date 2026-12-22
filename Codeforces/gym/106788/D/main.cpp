#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    string s; cin >> s;
    int pos = 0;
    bool cond = true;

    for(int i = 0; i < 5; i++) {
        int rem = s.size() - pos;
        if(rem >= 2 && s[pos] == '-' && s[pos+1] == '-') {
            pos += 2;
        } else if(rem >= 3 && s[pos] == '-' && s[pos+1] == 'u' && s[pos+2] == 'u') {
            pos += 3;
        } else {
            cond = false;
        }
    }

    int rem = s.size() - pos;
    if(rem >= 2 && s[pos] == '-' && s[pos+1] == '-') {
        pos += 2;
    } else if(rem >= 2 && s[pos] == '-' && s[pos+1] == 'u') {
        pos += 2;
    } else {
        cond = false;
    }

    if(pos == s.size() && cond) {
        cout << "yes\n";
    } else {
        cout << "no\n";
    }
}