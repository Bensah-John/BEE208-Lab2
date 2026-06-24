#include <iostream>
using namespace std;

int main() {
    double voltage;

    cout << "Enter battery voltage reading (V): ";
    cin >> voltage;

    while (voltage >= 12.0) {
        cout << "Enter next battery voltage reading (V): ";
        cin >> voltage;
    }

    cout << "Battery voltage low. Recharge required." << endl;

    return 0;
}
