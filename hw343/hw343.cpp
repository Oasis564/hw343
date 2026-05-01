#include <iostream>
using namespace std;

int main() {
    int days;

    // Prompt user for number of days
    cout << "Enter number of days: ";
    cin >> days;

    double temperature, sum = 0.0;

    // Loop through each day
    for (int i = 1; i <= days; i++) {
        do {
            cout << "Enter temperature for day " << i << " (-50 to 50 Celsius): ";
            cin >> temperature;

            // Validate input
            if (temperature < -50 || temperature > 50) {
                cout << "Invalid temperature! Please enter a value between -50 and 50.\n";
            }

        } while (temperature < -50 || temperature > 50);

        sum += temperature;
    }

    // Calculate and display average
    double average = sum / days;
    cout << "Average temperature: " << average << " Celsius" << endl;

    return 0;
}