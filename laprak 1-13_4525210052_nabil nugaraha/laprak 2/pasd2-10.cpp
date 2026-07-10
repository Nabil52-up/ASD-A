#include <iostream>
using namespace std;

class Hari {
public:
    string namaHari[7] = {"Minggu", "Senin", "Selasa", "Rabu", "Kamis", "Jum'at", "Sabtu"};
    int angka;

    void input() {
        cout << "Masukkan angka (0-6): ";
        cin >> angka;
    }

    void tampil() {
        if (angka >= 0 && angka <= 6) {
            cout << namaHari[angka] << endl;
        } else {
            cout << "Hari tidak valid" << endl;
        }
    }
};

int main() {
    Hari h;

    h.input();
    h.tampil();

    return 0;
}