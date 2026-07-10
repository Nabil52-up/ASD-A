#include <iostream>
using namespace std;

class Hari {
public:
    int angka;

    void tampilHari() {
        if (angka == 0) {
            cout << "Minggu" << endl;
        } else if (angka == 1) {
            cout << "Senin" << endl;
        } else if (angka == 2) {
            cout << "Selasa" << endl;
        } else if (angka == 3) {
            cout << "Rabu" << endl;
        } else if (angka == 4) {
            cout << "Kamis" << endl;
        } else if (angka == 5) {
            cout << "Jum'at" << endl;
        } else if (angka == 6) {
            cout << "Sabtu" << endl;
        } else {
            cout << "Hari tidak valid" << endl;
        }
    }
};

int main() {
    Hari h;

    cout << "Masukkan angka (0-6): ";
    cin >> h.angka;

    h.tampilHari();

    return 0;
}