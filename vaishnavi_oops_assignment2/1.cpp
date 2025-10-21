#include <iostream>
using namespace std;

class List {
    int items[100];
    int count;
public:
    List() { count = 0; }
    void insert(int value) {
        items[count++] = value;
    }
    void erase(int value) {
        for (int i = 0; i < count; i++) {
            if (items[i] == value) {
                for (int j = i; j < count - 1; j++)
                    items[j] = items[j + 1];
                count--;
                break;
            }
        }
    }
    void show() {
        for (int i = 0; i < count; i++) cout << items[i] << " ";
        cout << endl;
    }
    int length() { return count; }
};

int main() {
    List l;
    l.insert(5);
    l.insert(15);
    l.insert(25);
    l.show();
    l.erase(15);
    l.show();
    cout << "Total items: " << l.length() << endl;
    return 0;
}
