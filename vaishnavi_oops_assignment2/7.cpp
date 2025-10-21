#include <iostream>
using namespace std;

class SortArray {
    int a[100];
    int n;
public:
    void readData() {
        cout << "Enter number of elements: ";
        cin >> n;
        for (int i = 0; i < n; i++) cin >> a[i];
    }
    void selectionSort() {
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (a[j] < a[minIndex]) minIndex = j;
            }
            int temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
    }
    void show() {
        for (int i = 0; i < n; i++) cout << a[i] << " ";
        cout << endl;
    }
};

int main() {
    SortArray s;
    s.readData();
    s.selectionSort();
    cout << "Sorted data: ";
    s.show();
    return 0;
}
