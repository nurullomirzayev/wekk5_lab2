#include <iostream>
using namespace std;

int main() {
    int n = 0;
    int value = 1;

    while (value < 30000) {
        n++;
        value *= 2;
    }

    cout << "Largest n such that 2^n < 30000 is: " << (n - 1) << endl;
    return 0;
}