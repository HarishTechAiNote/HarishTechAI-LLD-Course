#include <iostream>
using namespace std;

class Vehicle {
public:
    void start() {
        cout << "Vehicle started" << endl;
    }

    void stop() {
        cout << "Vehicle stopped" << endl;
    }
};

class Car : public Vehicle {
public:
    void openTrunk() {
        cout << "Car trunk opened" << endl;
    }
};

class Bike : public Vehicle {
public:
    void kickStart() {
        cout << "Bike kick started" << endl;
    }
};

int main() {
    Car car;
    car.start();
    car.openTrunk();
    car.stop();

    Bike bike;
    bike.start();
    bike.kickStart();

    return 0;
}
