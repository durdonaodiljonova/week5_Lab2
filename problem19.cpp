#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factors: ";
    for (int i = 2; i <= n; i++) {
        while (n % i == 0) {
            cout << i << ", ";
            n = n / i;
        }
    }
    cout << endl;
    return 0;
}