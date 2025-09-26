#include <iostream>
#include <iomanip>
using namespace std;

int main() {
   cout << fixed << setprecision(10);
   for (int n = 10000; n <= 100000; n += 10000) {
      double pi = 0.0;
      for (int i = 0; i < n; i++) {
         double term = ((i % 2 == 0) ? 1.0 : -1.0) / (2.0 * i + 1.0);
         pi += term;
      }
      pi *= 4;
      cout << "n = " << n << " --> Pi ≈ " << pi << endl;
   }
   return 0;
}
