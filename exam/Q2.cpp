#include <iostream>
using namespace std;

#define MSG "Smart Home Control System"

class WiFiModule {
public:
    void connect() {
        cout << "WiFi Module Connected" << endl;
    }
};

class BluetoothModule {
public:
    void connect() {
        cout << "Bluetooth Module Connected" << endl;
    }
};

class HardwareHub : public WiFiModule, public BluetoothModule {
public:
    void control(int choice) {
        cout << MSG << endl;

        if (choice == 1) {
            WiFiModule::connect();
        }
        else if (choice == 2) {
            BluetoothModule::connect();
        }
        else if (choice == 3) {
            WiFiModule::connect();
            BluetoothModule::connect();
        }
        else {
            cout << "Invalid Choice" << endl;
        }
    }
};

int main() {
    HardwareHub hub;
    int choice;

    cout << "1. Connect WiFi" << endl;
    cout << "2. Connect Bluetooth" << endl;
    cout << "3. Connect Both Modules" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    hub.control(choice);

    return 0;
}