#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double x = 1.609;
    cout << left << setw(10) << "Miles" << "Kilometers" << endl;
    int milesList[] = {1, 2, 10};
    int size = sizeof(milesList) / sizeof(milesList[0]);

    for (int i = 0; i < size; i++) {
        int miles = milesList[i];
        double kilometers = miles * x;
        cout << left << setw(10) << miles << kilometers << endl;
    }

    return 0;
}