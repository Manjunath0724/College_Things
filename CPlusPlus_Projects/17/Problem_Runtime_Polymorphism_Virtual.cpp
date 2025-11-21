// Problem 17: Runtime Polymorphism using Virtual Functions
#include <iostream>

using namespace std;

// Base Class
class Animal {
public:
    // Virtual function: allows the derived class version to be called
    // when accessed via a base class pointer/reference (Runtime Polymorphism).
    virtual void makeSound() const {
        cout << "Animal makes a sound." << endl;
    }

    // Virtual destructor is important for proper cleanup
    virtual ~Animal() = default;
};

// Derived Class 1
class Dog : public Animal {
public:
    // Override the base class function
    void makeSound() const override {
        cout << "Dog barks: Woof! Woof!" << endl;
    }
};

// Derived Class 2
class Cat : public Animal {
public:
    // Override the base class function
    void makeSound() const override {
        cout << "Cat meows: Meow!" << endl;
    }
};

int main() {
    // Base class pointers pointing to derived class objects
    Animal* a1 = new Dog();
    Animal* a2 = new Cat();

    cout << "--- Demonstrating Runtime Polymorphism ---" << endl;

    // The function called (Dog::makeSound or Cat::makeSound) is determined
    // at RUNTIME based on the actual object type, not the pointer type (Animal*).
    a1->makeSound(); // Calls Dog's version
    a2->makeSound(); // Calls Cat's version

    // Clean up
    delete a1;
    delete a2;

    return 0;
}
