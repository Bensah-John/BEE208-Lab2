#include <iostream>
using namespace std;

int main() {
    int choice;
    double V, I, P, T, R, E;
    cout << "1. Calculate DC Power\n2. Calculate Resistance\n3. Calculate Energy\n";
    cout << "Enter choice (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter Voltage (V) and Current (A): ";
            cin >> V >> I;
            P = V * I;
            cout << "Power = " << P << " W" << endl;
            break;
        case 2:
            cout << "Enter Voltage (V) and Current (A): ";
            cin >> V >> I;
            R = V / I;
            cout << "Resistance = " << R << " Ohms" << endl;
            break;
        case 3:
            cout << "Enter Power (W) and Time (s): ";
            cin >> P >> T;
            E = P * T;
            cout << "Energy Consumption = " << E << " J" << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
            break;
    }
    return 0;
}
