#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    int n;
    double sum=0.0;
    cout<<"enter the size of the terms: "<< endl;
    cin>>n;

    for (int i=1; i<=n; i++) {
        cout<<"i/ "<<i;
        if (i<n) {cout<<"+";
            sum=sum+1.0/i;
        }
    }
        cout<<endl;
        cout<<"sum of the terms is "<<n<<"terms= "<<fixed<<setprecision(4)<<sum<<endl;
    return 0;
}