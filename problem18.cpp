#include <iostream>
using namespace std;
int main() {
    int binary;
    cout<<"Enter the binary number: ";
    cin>>binary;
    int decimal=0;
    int base=1;
    while (binary>0) {
        decimal+=(binary%10)*base;
        base=base*2;
        binary=binary/10;
    }
    cout<<"The decimal number is "<<decimal<<endl;
    return 0;
}