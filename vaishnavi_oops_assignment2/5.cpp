#include <iostream>
using namespace std;

class Musician {
public:
    void playMusic() { cout << "I play music" << endl; }
};

class Painter {
public:
    void paint() { cout << "I paint art" << endl; }
};

class Artist : public Musician, public Painter {
public:
    void introduce() {
        Musician::playMusic();
        Painter::paint();
    }
};

int main() {
    Artist a;
    a.introduce();
    return 0;
}
