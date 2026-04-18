#include <iostream>
#include <cmath>
using namespace std;

class Jarak {
private:
    double x1, x2, y1, y2;
    double D;

public:
    void input() {
        cout << "Masukkan x1: ";
        cin >> x1;
        cout << "Masukkan x2: ";
        cin >> x2;
        cout << "Masukkan y1: ";
        cin >> y1;
        cout << "Masukkan y2: ";
        cin >> y2;
    }

    void hitung() {
        D = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    }
    void output() {
        cout << "Hasil: " << D << endl;
    }
};

int main() {
    Jarak obj;

    obj.input();
    obj.hitung();
    obj.output();

    return 0;
}
