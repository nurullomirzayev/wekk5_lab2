#include <iostream>
using namespace std;

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

int main() {
    int seconds;
    cin >> seconds;

    for (int i = seconds; i > 0; i--) {
        cout << i << " second(s) remaining..." << endl;
#ifdef _WIN32
        Sleep(1000);
#else
        sleep(1);
#endif
    }

    cout << "Time's up!" << endl;
    return 0;
}