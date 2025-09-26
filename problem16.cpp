#include <iostream>
using namespace std;
int main() {
    double total=1000.0;
    double sum=0.0;
    for (int i = 1; i <= 5; i++) {
        total=total*1.03;
        sum+=total;
        cout<<"Rent for this year is: "<<total<<endl;
    }
    cout<<"Total rent for 5 years is: "<<sum<<endl;
    return 0;
}