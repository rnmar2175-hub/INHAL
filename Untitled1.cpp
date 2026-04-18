#include <iostream>
using namespace std;

// deklarasi class
class PersegiPanjang {
private:
    int panjang, lebar, luas;
public:
    // Method input
    void input() {
        cout << "Masukkan panjang : ";
        cin >> panjang;
        cout << "Masukkan lebar : ";
        cin >> lebar;
    }
    // method proses
    void hitung() {
        luas = panjang * lebar;
    }
    // method output
    void output() {
        cout << "Luas = " << luas << endl;
    }
};

int main() {
    PersegiPanjang pp; // objek

    pp.input();
    pp.hitung();
    pp.output();

    return 0;
}
