#include <iostream>
using namespace std;

class Car {
private:
    void checkBattery() {
        cout << "Checking battery..." << endl;
    }

    void startEngine() {
        cout << "Starting engine..." << endl;
    }

public:
    void start() {
        checkBattery();
        startEngine();

        cout << "Car started successfully" << endl;
    }
};

int main() {
    Car car;

    car.start();

    return 0;
}
