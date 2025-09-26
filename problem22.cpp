#include <iostream>
using namespace std;
int main() {
    cout<<"miles\tkm"<<endl;
    for(int miles=1;miles<=10;miles++) {
        double km=miles*160934;
        cout<<miles<<"\t"<<km<<endl;
    }return 0;
}