#include <iostream>

class Sensor {
public:
    static int totalSensors;
    
    int id;

    // Constructor
    Sensor() {
        totalSensors++;
        id = totalSensors;
    }

    void display() const {
        std::cout << "Sensor ID: " << id << " | System Total: " << totalSensors << std::endl;
    }
};

int Sensor::totalSensors = 0;

int main() {
    std::cout << "--- Initializing Sensors ---" << std::endl;

    Sensor s1;
    s1.display();

    Sensor s2;
    s2.display();

    Sensor s3;
    s3.display();

    Sensor s4;
    s4.display();

    std::cout << "\nFinal Total Sensors in System: " << Sensor::totalSensors << std::endl;

    return 0;
}