#include <iostream>
using namespace std;

int main() {
    double resistor, total_resistance = 0;

    // Loop to accept 5 resistor values
    for (int i = 1; i <= 5; i++) {
        cout << "Enter value for resistor " << i << " (Ohms): ";
        cin >> resistor;
        total_resistance = total_resistance + resistor;
    }

    cout << "Total Resistance: " << total_resistance << " Ohms" << endl;

    return 0;
}
