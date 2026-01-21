
#include <iostream>
#include <stdexcept>
using namespace std;

class Vehicle {
    int speed;

public:
    Vehicle(int s = 0) : speed(s) {}

    Vehicle operator+(int inc) {
        if (speed + inc > 180)
            throw runtime_error("Speed limit exceeded!");
        return Vehicle(speed + inc);
    }

    void show() {
        cout << "Speed: " << speed << " km/h\n";
    }
};

int main() {
    try {
        Vehicle v(120);
        v = v + 70;
        v.show();
    }
    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}

