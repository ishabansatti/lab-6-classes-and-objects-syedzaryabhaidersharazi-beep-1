#include <iostream>

class MathConstants {
private:
    const double pi;
    const double e;

public:
    MathConstants() : pi(3.14159), e(2.71828) {
    }

    double getPi() const {
        return pi;
    }

    double getE() const {
        return e;
    }
};

int main() {
    const MathConstants constants;

    std::cout << "--- Mathematical Constants ---" << std::endl;
    
    std::cout << "Pi: " << constants.getPi() << std::endl;
    std::cout << "e:  " << constants.getE()  << std::endl;

    
    return 0;
}