#include <iostream>
using namespace std;

class Sports;

class Student {
    int marks;
public:
    Student(int m) { marks = m; }
    friend int calculateTotal(Student s, Sports sp);
};

class Sports {
    int score;
public:
    Sports(int s) { score = s; }
    friend int calculateTotal(Student s, Sports sp);
};

int calculateTotal(Student s, Sports sp) {
    return s.marks + sp.score;
}

int main() {
    Student st(90);
    Sports sp(25);
    cout << "Overall performance: " << calculateTotal(st, sp) << endl;
    return 0;
}
