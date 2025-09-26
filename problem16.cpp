#include <iostream>
using namespace std;
int main() {
    double total_rent=0,current_payment=1000;
    for (int i=1; i<60; i++) {
        total_rent+=current_payment;
        cout<<i+1<<" month"<<"is"<<current_payment<<endl;
        current_payment+=current_payment*0.05;
    }
    cout<<"total_rent= "<<total_rent<<endl;
    return 0;
}