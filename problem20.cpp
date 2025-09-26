#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double computePi(int n) {
    double pi = 0.0;
    for (int k = 1; k <= n; k++) {
        double term = pow(-1, k + 1) / (2.0 * k - 1.0);
        pi += term;
    }
    return 4 * pi;
}

int main() {
    cout << fixed << setprecision(10);
    for (int i = 10000; i <= 100000; i += 10000) {
        cout << "i = " << i << " -> Pi ≈ " << computePi(i) << endl;
    }
    return 0;
}