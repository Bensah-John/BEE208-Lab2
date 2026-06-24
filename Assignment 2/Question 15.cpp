#include <iostream>
using namespace std;

int main() {
    double power, total_load = 0;

    cout << "Enter appliance power rating (W): ";
    cin >> power;

        while ((total_load + power) <= 3000.0) {
        total_load += power;
        cout << "Current total load: " << total_load << " W" << endl;
        cout << "Enter next appliance power rating (W): ";
        cin >> power;
    }

    cout << "\nLoad limit exceeded. Do not add more appliances." << endl;
    cout << "Final Total Load: " << total_load << " W" << endl;

    return 0;
}
