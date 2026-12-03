#include <iostream>
#include <complex>
using namespace std;
using ll = long long;
using ld = long double;

typedef complex<ld> P;
#define x real()
#define y imag()

int main() {

  // Defining a point
  P a = {4, 2}, b = 3;

  // Printing a point
  cout << a << " " << b << "\n";

  // Accessing point coordinates
  cout << a.x << " " << a.y << "\n";

  // Summing point coordinates
  P c = a + b;
  cout << c << "\n";

  // Norm (squared distance)
  cout << norm(a-b) << "\n";

  // Length of a vector...
  cout << abs(a) << "\n";
  // ... or the distance between two vectors
  cout << abs(a-b) << "\n";

  // Calculating the angle (in radiants) with respect to the x-axis
  ld angA = arg(a), angB = arg(b);
  cout << angA << "\n";

  // Constructing a vector whose length is s and that points to an angle a
  cout << polar(4.0L, angB) << "\n";
  cout << polar(1.0L, angA) << "\n"; // normalizing a vector

  // Slope of the line (a, b)
  cout << tan(arg(b-a));
}
