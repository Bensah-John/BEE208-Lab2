#include <iostream>
using namespace std;

int main() {
    double voltage, total_voltage = 0, average_voltage;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter voltage reading " << i << " (V): ";
        cin >> voltage;
        total_voltage = total_voltage + voltage;
    }

    average_voltage = total_voltage / 10;
    cout << "Average Voltage: " << average_voltage << " V" << endl;

    return 0;
}
