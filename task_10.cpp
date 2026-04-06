#include <iostream>

class Temperature {
private:
    double celsius;

public:
    Temperature(double startTemp) {
        setCelsius(startTemp); 
    }

    void setCelsius(double c) {
        if (c < -273.15) {
            std::cout << "Invalid! " << c << " is too cold for physics. Setting to Absolute Zero." << std::endl;
            celsius = -273.15;
        } else {
            celsius = c;
        }
    }

    double getCelsius() const {
        return celsius;
    }

    double getFahrenheit() const {
        return (celsius * 9.0 / 5.0) + 32.0;
    }

    double getKelvin() const {
        return celsius + 273.15;
    }
};

int main() {
    Temperature myTemp(20.0); 

    std::cout << "Attempting to set temp to -500..." << std::endl;
    myTemp.setCelsius(-500.0); 

    std::cout << "Celsius:    " << myTemp.getCelsius() << std::endl;
    std::cout << "Fahrenheit: " << myTemp.getFahrenheit() << std::endl;
    std::cout << "Kelvin:     " << myTemp.getKelvin() << std::endl;

    return 0;
}