#include <iostream>
using namespace std;

int main() {
    double temp, total_temperature = 0;
    int valid_count = 0;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter temperature reading " << i << " (°C): ";
        cin >> temp;

        if (temp < 0.0) {
            cout << "Invalid reading skipped." << endl;
            continue;
        }
        
        cout << "Valid temperature recorded." << endl;
        total_temperature += temp; 
        valid_count++;  
    }

    cout << "\n--- Final Summary ---" << endl;
    if (valid_count > 0) {
        double average = total_temperature / valid_count;
        cout << "Total Valid Readings: " << valid_count << " out of 10" << endl;
        cout << "Average of Valid Temperatures: " << average << " °C" << endl;
    } else {
        cout << "No valid readings were recorded." << endl;
    }

    return 0;
}
