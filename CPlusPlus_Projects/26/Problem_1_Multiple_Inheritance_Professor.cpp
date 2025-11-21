// Problem 26.1: Multiple Inheritance
// Class Professor derived from Teacher and Researcher.
#include <iostream>
#include <string>

using namespace std;

// Base Class 1
class Teacher {
protected:
    string teachingSubject;
public:
    Teacher(const string& subject) : teachingSubject(subject) {}
    void teach() const {
        cout << "Teaching " << teachingSubject << ".";
    }
};

// Base Class 2
class Researcher {
protected:
    string researchArea;
public:
    Researcher(const string& area) : researchArea(area) {}
    void research() const {
        cout << "Researching " << researchArea << ".";
    }
};

// Derived Class (Multiple Inheritance)
class Professor : public Teacher, public Researcher {
private:
    string name;
public:
    Professor(const string& n, const string& sub, const string& area)
        : Teacher(sub), Researcher(area), name(n) {}

    void introduce() const {
        cout << "\n--- Professor Details (Multiple Inheritance) ---" << endl;
        cout << "Professor " << name << " is both a teacher and a researcher." << endl;
        teach();
        research();
        cout << endl;
    }
};

int main() {
    Professor p("Dr. Elena Rios", "Data Structures", "Quantum Computing");
    p.introduce();

    return 0;
}
