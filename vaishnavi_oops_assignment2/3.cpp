#include <iostream>
using namespace std;

class Figure {
public:
    void displayType() {
        cout << "This is a geometric figure" << endl;
    }
};

class Circle : public Figure {
    float radius;
public:
    Circle(float r) { radius = r; }
    float area() { return 3.14 * radius * radius; }
};

int main() {
    Circle c(4.5);
    c.displayType();
    cout << "Area of Circle: " << c.area() << endl;
    return 0;
}
