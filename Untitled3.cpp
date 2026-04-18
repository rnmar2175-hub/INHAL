#include <iostream>
using namespace std;

class hitung {
	public:
		int a, b, c;
		int jumlah;

		void input() {
			cout << "Masukkan nilai a : ";
			cin >> a;
			cout << "Masukkan nilai b : ";
			cin >> b;
			cout << "Masukkan nilai c : ";
			cin >> c;
		}

		void proses() {
			jumlah = a + b + c;
		}
		
		void output() {
			cout << "nilai a = " << a << endl;
			cout << "nilai b = " << b << endl;
			cout << "nilai c = " << c << endl;
			cout << "jumlah = " << jumlah << endl;
		}
};

int main() {
	hitung x; // objek
	
	x.input(); 
	x.proses(); 
	x.output();
	
	return 0;
}
