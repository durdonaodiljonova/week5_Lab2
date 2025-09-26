#include <iostream>
using namespace std;
int main() {
    int n;
    int sum=0;
    cout<<"Enter number: ";
    cin>>n;
    while (n>0) {
        sum+=n%10;
        n=n/10;
    }
    cout<<"The sum of digits is "<<sum<<endl;
    return 0;
}