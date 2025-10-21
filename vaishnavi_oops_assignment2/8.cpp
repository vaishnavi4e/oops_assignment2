#include <iostream>
#include <string>
using namespace std;

class Display {
public:
    void show(int a) { cout << "Integer: " << a << endl; }
    void show(double b) { cout << "Double: " << b << endl; }
};

class Animal {
public:
    virtual void sound() { cout << "Animal sound" << endl; }
};

class Dog : public Animal {
public:
    void sound() { cout << "Bark" << endl; }
};

int main() {
    Display d;
    d.show(5);
    d.show(3.7);

    Animal* a;
    Dog dg;
    a = &dg;
    a->sound();
    return 0;
}
