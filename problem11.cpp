#include <iostream>
using namespace std;

int main() {
    int n = 1;
    int positive_count = 0;
    int negative_count = 0;
    int total = 0;
    double average = 0;

    while (n != 0) {
        cout << "Enter numbers (0 to stop): ";
        cin >> n;

        if (n > 0) {
            positive_count++;
            total += n;
        } else if (n < 0) {
            negative_count++;
            total += n;
        }
    }

    int count = positive_count + negative_count;
    if (count > 0) {
        average = static_cast<double>(total) / count;
    }

    cout << "The number of positives is " << positive_count << endl;
    cout << "The number of negatives is " << negative_count << endl;
    cout << "The total is " << total << endl;
    cout << "The average is " << average << endl;
    return 0;
}
