#include <iostream>
using namespace std;

int main() {
    double current;
    int safe_count = 0, unsafe_count = 0;

    for (int i = 1; i <= 8; i++) {
        cout << "Enter current reading " << i << " (A): ";
        cin >> current;

        if (current <= 10.0) {
            safe_count = safe_count + 1;
        } else {
            unsafe_count= unsafe_count + 1;
        }
    }

    cout << "Safe Readings: " << safe_count << endl;
    cout << "Unsafe Readings: " << unsafe_count << endl;

    return 0;
}
