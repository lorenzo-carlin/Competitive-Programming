#include <iostream>
#include <complex>
using namespace std;
using ll = long long;
using ld = long double;

typedef complex<ld> P;
#define x real()
#define y imag()

int main() {

  // CROSS PRODUCT (a × b): tells whether b turns left (> 0), right (< 0) or does not turn (0)
  // when it is placed directly after a
  P a = {4, 2}, b = {1, 2};
  ld crPr = (conj(a)*b).y;
  cout << crPr << "\n";
  cout << a.x*b.y - a.y*b.x << "\n"; // another way to calculate the cross product

  // Applications of cross product:
  // - test the location of a point with respect to a line
  // - test wheteher two lines have 0, 1 or infinite intersection points
  // - compute the shortest distance between a point and a line


}
