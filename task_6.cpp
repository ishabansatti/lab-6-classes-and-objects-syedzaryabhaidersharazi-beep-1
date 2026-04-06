#include <iostream>

class Box {
public:
    double length, width, height;

    Box(double l = 0, double w = 0, double h = 0) 
        : length(l), width(w), height(h) {}

    double getVolume() const {
        return length * width * height;
    }

    void display() const {
        std::cout << length << " x " << width << " x " << height;
    }
};

Box largerBox(Box a, Box b) {
    if (a.getVolume() > b.getVolume()) {
        return a;
    } else {
        return b;
    }
}

int main() {
    Box box1(5.0, 4.0, 3.0);
    Box box2(2.0, 10.0, 4.0); 

    std::cout << "Box 1 dimensions: "; box1.display(); 
    std::cout << " (Vol: " << box1.getVolume() << ")" << std::endl;

    std::cout << "Box 2 dimensions: "; box2.display(); 
    std::cout << " (Vol: " << box2.getVolume() << ")" << std::endl;

    Box winner = largerBox(box1, box2);

    std::cout << "\nThe larger box has dimensions: ";
    winner.display();
    std::cout << " with a volume of " << winner.getVolume() << std::endl;

    return 0;
}