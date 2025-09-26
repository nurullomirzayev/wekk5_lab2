#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int positivescount =0;
    int negativescount =0;
    int totalsum =0;
    int number;
    cout <<"enter an integer(0 to stop )"<< endl;
    cin >> number;
    while (number!=0) {
        if (number> 0) {
            positivescount++;
        }else if (number< 0) {negativescount++;}
        totalsum += number;
        cin >> number;
    }
    int totalcount=positivescount +negativescount;
    if (totalcount==0){cout<<"no numbers are entered"<<endl;}else{double average = static_cast<double>(totalsum)/totalcount;

    cout << "the number of positives is " <<positivescount<<
    cout << "the number of negatives is " <<negativescount<< endl;
    cout<<"the total is "<<totalsum<<endl;
    cout<<"the average is "<<endl;
}
    return 0;}

