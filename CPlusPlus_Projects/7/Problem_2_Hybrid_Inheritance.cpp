// Problem 7.2: Hybrid Inheritance
// Implement a program to perform Hybrid Inheritance (e.g., a combination of Multiple and Hierarchical).
#include <iostream>
#include <string>

using namespace std;

// Base Class A: Hierarchical
class Motor {
public:
    void displayMotor() const { cout << " [Has Motor] "; }
};

// Base Class B: Hierarchical
class Wheel {
public:
    void displayWheel() const { cout << " [Has Wheels] "; }
};

// Derived Class C (Simple Single Inheritance from A)
class Car : public Motor {
public:
    void displayCar() const { cout << "Car"; displayMotor(); }
};

// Derived Class D (Multiple Inheritance from B and C) -> Creates the Hybrid Structure
// This forms a hybrid: A -> C (single), B -> D (single/multiple), C+B -> D (multiple)
class AmphibiousVehicle : public Car, public Wheel {
public:
    void displayVehicle() const {
        cout << "\n--- Amphibious Vehicle (Hybrid Inheritance) ---" << endl;
        cout << "Vehicle Type: "; displayCar(); displayWheel();
        cout << "\nThis vehicle inherits characteristics from both Car and Wheel classes." << endl;
    }
};

int main() {
    AmphibiousVehicle av;
    av.displayVehicle();

    return 0;
}
