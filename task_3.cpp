#include <iostream>

class Rectangle {
public:
    double length;
    double width;

    double getArea() const {
        return length * width;
    }
};

void compare(Rectangle a, Rectangle b) {
    double areaA = a.getArea();
    double areaB = b.getArea();

    std::cout << "Rectangle A Area: " << areaA << std::endl;
    std::cout << "Rectangle B Area: " << areaB << std::endl;

    if (areaA > areaB) {
        std::cout << "Result: Rectangle A is larger." << std::endl;
    } else if (areaB > areaA) {
        std::cout << "Result: Rectangle B is larger." << std::endl;
    } else {
        std::cout << "Result: Both rectangles have the same area." << std::endl;
    }
}

int main() {
    Rectangle r1, r2;

    r1.length = 5.0;
    r1.width = 4.0;  

    r2.length = 3.0;
    r2.width = 8.0;  

    compare(r1, r2);

    return 0;
}