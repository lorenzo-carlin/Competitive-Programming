#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void printCoords(int x, int y) {
    cout << flush;
    cout << x << " " << y << endl;
    cout << flush;
}

int main() {

    int x, y;

    printCoords(30, 30);

    cin >> x >> y;

    if((x == 29 && y == 31) || (x == 31 && y == 29)) {
        printCoords(29, 29);
        cin >> x >> y;
        if(x == 28 && y == 28) {
            printCoords(31, 31);
        } else if(x == 31 && y == 31) {
            printCoords(28, 28);
        } else {
            printCoords(31, 31);
        }
    } else if((x == 29 && y == 29) || (x == 31 && y == 31)) {
        printCoords(29, 31);
        cin >> x >> y;
        if(x == 28 && y == 32) {
            printCoords(31, 29);
        } else if(x == 31 && y == 29) {
            printCoords(28, 32);
        } else {
            printCoords(31, 29);
        }
    } else if((x == 28 && y == 28) || (x == 32 && y == 32)) {
        printCoords(29, 31);
        cin >> x >> y;
        if(x == 28 && y == 32) {
            printCoords(31, 29);
        } else if(x == 31 && y == 29) {
            printCoords(28, 32);
        } else {
            printCoords(28, 32);
        }
    } else if((x == 28 && y == 32) || (x == 32 && y == 28)) {
        printCoords(31, 31);
        cin >> x >> y;
        if(x == 32 && y == 32) {
            printCoords(29, 29);
        } else if(x == 29 && y == 29) {
            printCoords(32, 32);
        } else {
            printCoords(32, 32);
        }
    } else {
        printCoords(31, 31);
        cin >> x >> y;
        if(x == 32 && y == 32) {
            printCoords(29, 29);
        } else if(x == 29 && y == 29) {
            printCoords(32, 32);
        } else {
            printCoords(32, 32);
        }
    }

    cout << flush;

}