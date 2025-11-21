// Problem 17: Runtime Polymorphism using Virtual Functions
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() const { cout << "Animal sound" << endl; }
};

class Dog : public Animal {
public:
    void speak() const override { cout << "Woof!" << endl; }
};

int main() {
    Animal* ptr = new Dog();
    ptr->speak(); // Runtime resolution
    delete ptr;
    return 0;
}
