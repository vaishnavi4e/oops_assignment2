#include <iostream>
#include <string>
using namespace std;

class MapData {
    string key[30];
    string val[30];
    int size;
public:
    MapData() { size = 0; }
    void add(string k, string v) {
        for (int i = 0; i < size; i++) {
            if (key[i] == k) {
                val[i] = v;
                return;
            }
        }
        key[size] = k;
        val[size] = v;
        size++;
    }
    string search(string k) {
        for (int i = 0; i < size; i++)
            if (key[i] == k) return val[i];
        return "Not Found";
    }
    void printAll() {
        for (int i = 0; i < size; i++)
            cout << key[i] << " -> " << val[i] << endl;
    }
};

int main() {
    MapData d;
    d.add("RollNo", "2");
    d.add("Name", "vaishnavi");
    d.add("City", "hyderabad");
    d.printAll();
    cout << "Name: " << d.search("Name") << endl;
    return 0;
}
