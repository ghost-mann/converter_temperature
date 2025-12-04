// input output management
#include <iostream>
#include <iomanip>

// allows direct access to names (eg cout) without having to prefix
using namespace std;

class TemperatureConverter {
public:
    void showMenu() {
        cout << "\n=== Temperature Converter ===\n";
        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Celsius to Kelvin\n";
        cout << "3. Fahrenheit to Celsius\n";
        cout << "4. Kelvin to Celsius\n";
        cout << "5. Exit\n";
        cout << "Pick a number from the options above!";
    }

}

;
