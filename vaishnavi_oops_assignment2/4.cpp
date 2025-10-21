#include <iostream>
using namespace std;

class Human {
public:
    string name;
    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
};

class Staff : public Human {
public:
    int id;
    void getId() {
        cout << "Enter staff ID: ";
        cin >> id;
    }
};

class Teacher : public Staff {
public:
    string subject;
    void getSubject() {
        cout << "Enter subject: ";
        cin >> subject;
    }
    void display() {
        cout << name << " " << id << " " << subject << endl;
    }
};

int main() {
    Teacher t;
    t.getName();
    t.getId();
    t.getSubject();
    t.display();
    return 0;
}
