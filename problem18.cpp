#include <iostream>
#include<cmath>
using namespace std;
int main() {
    int binary,decimal=0,base=1,remainder;
    cout<<"enter the binary number: "<<endl;
    cin>>binary;
    while(binary>0) {
        remainder=binary%10;
        decimal +=remainder*base;
        base *=2;
        binary/=10;
    }cout<<"decimal number is "<<decimal<<endl;
    return 0;

}