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

};

int main() {
    TemperatureConverter converter;
    int choice;

    while (true) {

        converter.showMenu();
        cin >> choice; 
        cout << "\n";


    
        if (choice == 1) {
            double celsius;
            cout << "Enter temperature in Celsius: ";
            cin >> celsius;

            double fahrenheit = celsius * 9.0 / 5.0 + 32;
            cout << "Result: " << celsius << "degrees C = "
            << fahrenheit << "degrees F\n";
        }

        else if (choice == 2) {
            double celsius;
            cout << "Enter temperature in Celsius: ";
            cin >> celsius;

            double kelvin = celsius + 273.15;
            cout << "Result: " << celsius << " degrees C = "
                <<kelvin << "K\n\n";
        }

        


    }
}
