#include <iostream>
#include <string>

class Person {
public:
    std::string name;
    int age;

    Person() {
        name = "Unknown";
        age = 0;
        std::cout << "Default constructor called." << std::endl;
    }

    Person(std::string n) {
        name = n;
        age = 0;
        std::cout << "Name-only constructor called." << std::endl;
    }

    Person(std::string n, int a) {
        name = n;
        age = a;
        std::cout << "Full constructor called." << std::endl;
    }

    void display() {
        std::cout << "Name: " << name << ", Age: " << age << "\n" << std::endl;
    }
};

int main() {
    Person p1;
    p1.display();

    Person p2("Alice");
    p2.display();

    Person p3("Bob", 25);
    p3.display();

    return 0;
}