#include <iostream>
#include <string>

struct Address {
    std::string street;
    std::string city;
    int postalCode;
};

class Hospital {
private:
    std::string name;
    Address location; 

public:
    Hospital(std::string n, std::string s, std::string c, int p) {
        name = n;
        location.street = s;
        location.city = c;
        location.postalCode = p;
    }

    void display() {
        std::cout << "Hospital Name: " << name << std::endl;
        std::cout << "Location: " << location.street << ", " 
                  << location.city << " " << location.postalCode << std::endl;
    }
};

int main() {
    Hospital myHospital("City General", "123 Medical Way", "Metropolis", 54000);

    myHospital.display();

    return 0;
}