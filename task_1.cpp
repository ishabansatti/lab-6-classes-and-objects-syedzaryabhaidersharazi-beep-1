#include <iostream>

class Circle {
public:
    double radius;

    double area();
    double circumference();
};

double Circle::area() {
    return 3.14159 * radius * radius;
}

double Circle::circumference() {
    return 2 * 3.14159 * radius;
}

int main() {
    Circle myCircle;
    myCircle.radius = 5.0;

    std::cout << "Circle with radius: " << myCircle.radius << std::endl;
    std::cout << "Area: " << myCircle.area() << std::endl;
    std::cout << "Circumference: " << myCircle.circumference() << std::endl;

    return 0;
}