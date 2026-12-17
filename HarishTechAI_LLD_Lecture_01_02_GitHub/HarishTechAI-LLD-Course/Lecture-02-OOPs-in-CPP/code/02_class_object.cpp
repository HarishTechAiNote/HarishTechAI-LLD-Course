#include <iostream>
#include <string>
using namespace std;

class Car {
public:
    string brand;
    string color;

    void start() {
        cout << brand << " is starting" << endl;
    }

    void stop() {
        cout << brand << " is stopping" << endl;
    }
};

int main() {
    Car car1;
    car1.brand = "Tata";
    car1.color = "Red";

    Car car2;
    car2.brand = "BMW";
    car2.color = "Blue";

    car1.start();
    car2.start();

    car1.stop();

    return 0;
}
