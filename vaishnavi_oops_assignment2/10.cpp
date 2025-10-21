#include <iostream>
using namespace std;

class Shape {
public:
    virtual float getArea() = 0;
};

class Rectangle : public Shape {
    float l, b;
public:
    Rectangle(float x, float y) { l = x; b = y; }
    float getArea() { return l * b; }
};

class Triangle : public Shape {
    float base, height;
public:
    Triangle(float b, float h) { base = b; height = h; }
    float getArea() { return 0.5 * base * height; }
};

int main() {
    Rectangle r(5, 4);
    Triangle t(6, 3);
    cout << "Rectangle area: " << r.getArea() << endl;
    cout << "Triangle area: " << t.getArea() << endl;
    return 0;
}
